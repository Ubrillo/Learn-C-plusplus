//
// Created by ubril on 08-Dec-26.
//


#include <iostream>
#include <fstream>
#include <memory>
#include <map>
#include <vector>
#include <set>
#include <sstream>

using namespace std;

class DebugDelete {
public:
    DebugDelete(ostream &s=std::cerr) : os(s) {}
    template<class T>void operator()(T *p)const {
        os << "deleting unique_ptr" << endl;
        delete p;
    }

private:
    ostream &os;
};




class QueryResult;

class TextQuery {
    public:
        using line_no = vector<string>::size_type;
        TextQuery(ifstream&);
        QueryResult query(const string&) const;

    private:
        shared_ptr<vector<string>> file;
        map<string, shared_ptr<set<line_no>>> wm;
};

TextQuery::TextQuery(ifstream &is) : file(new vector<string>, DebugDelete()) {
    string text;
    while (getline(is, text)) {
        file->push_back(text);
        int n = file->size() - 1;
        istringstream line(text);
        string word;
        while (line >> word) {
            auto &lines = wm[word];

            if (!lines) {
                lines.reset(new set<line_no>);
            }
            lines->insert(n);
        }
    }
}

class QueryResult {
    friend ostream &print(ostream &, const QueryResult &);
    private:
        using line_no = vector<string>::size_type;
        string sought;
        shared_ptr<set<line_no>> lines;
        shared_ptr<vector<string>> file;

    public:
        QueryResult(string s, shared_ptr<set<line_no>> p,
            shared_ptr<vector<string>> f) : sought(s), lines(p), file(f){}

};

QueryResult TextQuery::query(const string &sought)const {
    static shared_ptr<set<line_no>> nodata(new set<line_no>, DebugDelete());
    auto loc = wm.find(sought);
    if (loc == wm.end()) {
        return QueryResult(sought, nodata, file); //not found
    }else {
        return QueryResult(sought, loc->second, file);
    }
}


string make_plural(size_t ctr, const string &word, const string &ending) {
    return (ctr > 1) ? word + ending : word;
}

ostream &print(ostream &os, const QueryResult &qr) {
    os << qr.sought << " occurs " << qr.lines->size() << " "
    << make_plural(qr.lines->size(), "time", "s") << endl;

    for (auto num: *qr.lines) {
        os << "\t(line " << num+1 << ") " << *(qr.file->begin() + num) << endl;
    }
    return os;
}




int main() {

    ifstream file("scratch");
    if (!file) {
        cout << "oops!!" << endl;
        cerr << "Unable to open file" << endl;
    }else {

        TextQuery index(file);

        //string text = ;
        QueryResult qr(index.query("experience"));
        print(cout, qr);
    }

}