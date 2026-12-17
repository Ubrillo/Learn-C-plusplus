//
// Created by ubril on 10/22/2026.
//


#include <iostream>
#include <memory>
#include <vector>
using namespace std;

class StrBlobPtr;

class StrBlob {
    friend class StrBlobPtr; //Not applicable in this program, used in prog6.cpp

    friend bool operator==(const StrBlob&, const StrBlob&);

    friend class ConstStrBlobPtr;

public:
    typedef std::vector<std::string>::size_type size_type;

    StrBlob(): data(make_shared<vector<string>>()){}
    StrBlob(std::initializer_list<std::string> il):data(make_shared<vector<string>>(il)){}

    size_type size() const {return data->size();}
    bool empty() const {return data->empty();}

    void push_back(const std::string &t) const{
        data->push_back(t);
    }
    void pop_back() const{
        check(0, "pop_back on empty StrBlob");
        return data->pop_back();
    }

    std::string& front() const {
        check(0, "front on empty StrBlob");
        return data->front();
    }

    std:: string& back() const {
        check(0, "back on empty StrBlob");
        return data->back();
    }

    StrBlobPtr begin() const ;
    StrBlobPtr end() const;

    std::string& operator[](size_t n)
        {return data->operator[](n);}
    const std::string& operator[](std::size_t n) const
        {return (*data)[n];}

private:
    std::shared_ptr<std::vector<std::string>> data;

    void check(size_type i, const std::string &msg) const {
        if (i >= data->size()) {
            throw std::out_of_range(msg);
        }
    }

};

class StrBlobPtr {
    friend bool operator==(const StrBlobPtr& lhs, const StrBlobPtr& rhs);
private:
    weak_ptr<vector<string>>wptr;
    size_t curr;

    shared_ptr<vector<string>> check(size_t i, const string &msg) const {
        auto ret = wptr.lock();
        if (!ret) {
            throw runtime_error("unbonund StrBlobPtr");
        }
        if (i >= ret->size()) {
            throw out_of_range(msg);
        }
        return ret;
    }

public:
    StrBlobPtr(): curr(0) {}
    StrBlobPtr(const StrBlob &blob, size_t sz = 0): wptr(blob.data), curr(sz) {}

    string& deref() const {
        auto p  = check(curr, "deference past end");
        return (*p)[curr];
    }

    StrBlobPtr& incr() {
        check(curr, "increment past end of StrBlobPtr");
        ++curr;
        return *this;
    }


    std::string& operator[](size_t n)
        {return wptr.lock()->operator[](n);}
    const std::string& operator[](std::size_t n) const
        {return (*wptr.lock())[n];}


    StrBlobPtr& operator++();
    StrBlobPtr& operator--();
    StrBlobPtr operator++(int);
    StrBlobPtr operator--(int);
    StrBlobPtr operator+(size_t);
    StrBlobPtr operator-(size_t n);
    StrBlobPtr operator-(StrBlobPtr&);


    string& operator*() const{
        auto p = check(curr, "dereference past end of StrBlobPtr");
        return (*p)[curr];
    }

    string* operator->() const {
        return &this->operator*();
    }


};

StrBlobPtr StrBlob::begin() const {
    return StrBlobPtr(*this);
}

StrBlobPtr StrBlob::end() const {
    return StrBlobPtr(*this, data->size());
}


bool operator==(const StrBlob& lhs, const StrBlob& rhs) {
    return *lhs.data == *rhs.data;
}

bool operator!=(const StrBlob& lhs, const StrBlob& rhs) {
    return !(lhs == rhs);
}

bool operator==(const StrBlobPtr& lhs, const StrBlobPtr& rhs) {
    return lhs.wptr.lock() == rhs.wptr.lock() &&
        lhs.curr == rhs.curr;
}

StrBlobPtr& StrBlobPtr::operator++()
{
    check(curr, "increment past end of StrBlobPtr");
    ++curr;
    return *this;
}
StrBlobPtr& StrBlobPtr::operator--()
{
    --curr;
    check(curr, "decrement past end of StrBlobPtr");
    return *this;
}
StrBlobPtr StrBlobPtr::operator++(int) {
    StrBlobPtr ret = *this;
    ++*this;
    return ret;
}


StrBlobPtr StrBlobPtr::operator--(int) {
    StrBlobPtr ret = *this;
    --*this;
    return ret;
}

StrBlobPtr StrBlobPtr::operator+(size_t n)
{
    StrBlobPtr ret = *this;
    check(ret.curr+n, "increment past end of StrBlobPtr");
    ret.curr += n;
    return ret;
}

StrBlobPtr StrBlobPtr::operator-(size_t n)
{
    StrBlobPtr ret = *this;
    ret.curr -= n;
    check(ret.curr, "increment past end of StrBlobPtr");
    return ret;
}

StrBlobPtr StrBlobPtr::operator-(StrBlobPtr& rhs)
{
    if (wptr.lock() == rhs.wptr.lock()) {
        StrBlobPtr ret = *this;
        ret.curr -= rhs.curr;
        check(ret.curr, "difference end of StrBlobPtr");
        return ret;
    }
}

//
// class ConstStrBlobPtr {
//
//     const weak_ptr<vector<string>>  wptr;
//     size_t curr;
//
//     shared_ptr<vector<string>> check(size_t i, const string &msg) const {
//         auto ret = wptr.lock();
//         if (!ret) {
//             throw runtime_error("unbonund StrBlobPtr");
//         }
//         if (i >= ret->size()) {
//             throw out_of_range(msg);
//         }
//         return ret;
//     }
//
// public:
//     ConstStrBlobPtr(): curr(0) {}
//     ConstStrBlobPtr(const StrBlob &blob, size_t sz = 0): wptr(blob.data), curr(sz) {}
//
//     const string& deref() const {
//         auto p  = check(curr, "deference past end");
//         return (*p)[curr];
//     }
//
//     ConstStrBlobPtr& incr() {
//         check(curr, "increment past end of StrBlobPtr");
//         ++curr;
//         return *this;
//     }
//
//     const string& operator*() const{
//         auto p = check(curr, "dereference past end of StrBlobPtr");
//         return (*p)[curr];
//     }
//
//     const string* operator->() const {
//         return &this->operator*();
//     }
// };


class PtrStrBlobPtr {
public:
    PtrStrBlobPtr(StrBlobPtr* p):ptr(p) {}

    string& operator*() const{
        // auto p = check(curr, "dereference past end of StrBlobPtr");
        // return (*p)[curr];
        //cout <<"i was called" << endl;
        return (*ptr).operator*();
    }

    string* operator->() const {
        cout <<"i was called" << endl;
        return &this->operator*();
    }

private:
        StrBlobPtr* ptr;
};

int main() {
    // string text;
    //
    // StrBlob blob1({"abc", "def", "ghi", "jkl", "mno"});
    //
    // StrBlobPtr bp1(blob1.begin());
    // StrBlobPtr bp2(blob1.begin());
    // StrBlobPtr bp3 = bp2 + 3;
    // bp1++;
    // bp3  = bp3 - bp1;
    // std::cout << bp3.deref() << std::endl;

    StrBlob blob1({"abc", "def", "ghi", "jkl", "mno"});

    StrBlobPtr p(blob1);
    *p = "okay";
    // cout << p->size() << endl;
    // cout << (*p).size() << endl;
    // cout << *p << endl;

    PtrStrBlobPtr ptrb(&p);
    cout << ptrb->empty()<<endl;

}