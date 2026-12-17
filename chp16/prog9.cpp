//
// Created by ubril on 08-Dec-26.
//

#include <cstddef>

// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;

template<typename T>
class sharedptr {
private:
    size_t *use;
    T *data;

public:
    sharedptr(){}
    sharedptr(T *data) : data(data), use(new size_t(1)){}
    sharedptr(const sharedptr &cp) : data(cp.data), use(cp.use){ ++*use; }

    sharedptr& operator=(const sharedptr&);
    T& operator*() const;
    T* operator->() const;
    size_t getUse() const { return *use; }
    ~sharedptr();

};

template<typename T>
sharedptr<T>::~sharedptr() {
    if (--*use == 0) {
        delete data;
        delete use;
    }
    //cout <<"smart pointer dies!" << endl;
}

template<typename T>
sharedptr<T> &sharedptr<T>::operator=(const sharedptr<T> &rhs) {
    ++*rhs.use;
    if (--*use == 0) {
        delete data;
        delete use;
    }
    data = rhs.data;
    use = rhs.use;
    //cout <<"new smart pointer copied!!" << endl;
    return *this;
}

template<typename T>
inline T& sharedptr<T>::operator*() const {
    return *data;
}

template<typename T>
inline T* sharedptr<T>::operator->() const {
    return &this->operator*();
}

// int main() {
//     sharedptr<vector<int>> sp(new vector<int>({1,2,3}));
//     cout << sp->back() << endl;
// }