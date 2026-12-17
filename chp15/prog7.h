//
// Created by ubril on 10/30/2026.
//


#ifndef C_PROG51_H
#define C_PROG51_H

#include <algorithm>
#include "prog5.cpp"

class Query_base {
    friend class Query;
    protected:
        using line_no = TextQuery::line_no;
        virtual ~Query_base() = default;

    private:
        virtual QueryResult eval(const TextQuery&) const = 0;
        virtual std::string rep() const = 0;
};

//interface class to manage the query_base inheritance hierarchy
class Query {
    friend Query operator~(const Query&);
    friend Query operator|(const Query&, const Query&);
    friend Query operator&(const Query&, const Query&);

    private:
        //std::shared_ptr<Query_base> q;
        //Query(shared_ptr<Query_base> query): q(query) {}

        Query_base* q;
        std::size_t *user;
        Query(Query_base* query): q(query), user(new std::size_t(1)) {}

    public:
        Query(const std::string&);
        QueryResult eval(const TextQuery& t) const { return q->eval(t); }
        std::string rep() const { return q->rep(); }

        Query(const Query &query): q(query.q), user(query.user){ ++*user; }

        Query& operator=(const Query&);

        Query(Query &&rhs) noexcept; //move operator

        Query& operator=(Query &&rhs) noexcept;

        ~Query() {
            if (--*user == 0) {
                delete q;
                delete user;
            }
        }
};

Query& Query::operator=(const Query &rhs) {
    ++*rhs.user;
    if (--*user == 0) {
        delete q;
        delete user;
    }
    q = rhs.q;
    user = rhs.user;
    return *this;
}

Query::Query(Query &&rhs) noexcept : q(rhs.q), user(rhs.user) {
    q = nullptr;
    user = nullptr;
}

Query& Query::operator=(Query &&rhs) noexcept {
    if (this != &rhs) {
        delete q;
        delete user;
        q = rhs.q;
        user = rhs.user;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Query& query)
{
    return os << query.rep();
}

class WordQuery : public Query_base {
    friend class Query;
    WordQuery(const std::string& s): query_word(s) {}
    QueryResult eval(const TextQuery& t) const {return t.query(query_word); }
    string rep() const { return query_word; }
    string query_word;
};

inline Query::Query(const std::string& s): q(new WordQuery(s)), user(new std::size_t(1)) {}

class NotQuery : public Query_base {
    friend Query operator~(const Query&);
    NotQuery(const Query &q) : query(q) {}

    string rep() const { return "~("+ query.rep() + ")";}
    QueryResult eval(const TextQuery&) const;
    Query query;
};

inline Query operator~(const Query& operand)
{
    //return shared_ptr<Query_base>(new NotQuery(operand));
    return  new NotQuery(operand);
}

class BinaryQuery : public Query_base {
    protected:
        BinaryQuery(const Query &l, const Query &r, const string &s):
            lhs(l), rhs(r), opSym(s){}
    string rep() const {return "(" + lhs.rep() + " " + opSym + " " + rhs.rep() + ")";}

    Query lhs, rhs;
    string opSym;
};

class AndQuery : public BinaryQuery
{
    friend Query operator&(const Query&, const Query&);
    AndQuery(const Query &left, const Query &right):
        BinaryQuery(left, right, "&"){}

    QueryResult eval(const TextQuery&) const;
};

inline Query operator&(const Query &lhs, const Query &rhs)
{
    //return std::shared_ptr<Query_base>(new AndQuery(lhs, rhs));
    return  new AndQuery(lhs, rhs);
}

class OrQuery : public BinaryQuery {
    friend Query operator|(const Query&, const Query&);
    OrQuery(const Query &left, const Query &right):
        BinaryQuery(left, right, "|"){}
    QueryResult eval(const TextQuery&) const;
};

inline Query operator|(const Query &lhs, const Query &rhs)
{
    //return shared_ptr<Query_base>(new OrQuery(lhs, rhs));

    return new OrQuery(lhs, rhs);
}

QueryResult
OrQuery::eval(const TextQuery& text) const
{
    auto right =  rhs.eval(text), left = lhs.eval(text);
    auto ret_lines = make_shared<set<line_no>>(left.begin(), left.end());
    ret_lines->insert(right.begin(), right.end());
    return QueryResult(rep(), ret_lines, left.get_file());
}

QueryResult
AndQuery::eval(const TextQuery& text) const
{
    auto left = lhs.eval(text), right = rhs.eval(text);
    auto ret_lines = make_shared<set<line_no>>();

    set_intersection(left.begin(), left.end(),
                    right.begin(), right.end(),
                    inserter(*ret_lines, ret_lines->begin()));

    return QueryResult(rep(), ret_lines, left.get_file());
}

QueryResult NotQuery::eval(const TextQuery& text) const
{
    auto result = query.eval(text);
    auto ret_lines =  make_shared<set<line_no>>();
    auto beg = result.begin(), end = result.end();

    auto sz = result.get_file().size();

    for (size_t n = 0; n != sz; ++n) {
        if (beg == end || *beg != n) {
            ret_lines -> insert(n);
        }
        else if (beg != end) {
            ++beg;
        }
    }
    return QueryResult(rep(), ret_lines, result.get_file());
}
#endif //C_PROG51_H

