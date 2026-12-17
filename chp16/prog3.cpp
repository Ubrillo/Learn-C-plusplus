//
// Created by ubril on 07-Dec-26.
//
#include "chp16/prog2.cpp"
using namespace std;

template<typename T>
    bool operator==(const BlobPtr<T>&, const BlobPtr<T>&);

template<typename T> class BlobPtr {
    friend bool operator==(const BlobPtr<T>&, const BlobPtr<T>&);
    
public:
    BlobPtr(): curr(0) {}
    BlobPtr(Blob<T> &a, size_t sz = 0) :
        wptr(a.data), curr(sz){}

    T& operator*() const {
        auto p = check(curr, "dereference past end");
        return (*p)[curr];
    }

    BlobPtr<T>& operator++(int);
    BlobPtr<T>& operator--();

private:
    shared_ptr<vector<T>>
        check(size_t, const string&) const;
    weak_ptr<vector<T>> wptr;
    size_t curr;

};

template<typename T>
BlobPtr<T>& BlobPtr<T>::operator++(int)
{
    BlobPtr<T> ret = *this;
    ++*this;
    return ret;
}

template<typename T>
    bool operator==(const BlobPtr<T> &lhs, const BlobPtr<T> &rhs)
{
    return (*lhs == rhs);
}