//
// Created by ubril on 08-Dec-26.
//

#include<utility>
#include<iostream>
using namespace  std;

template<typename T>
class uniqueptr {
private:
    T *data;

public:
    uniqueptr(){}
    uniqueptr(T *data) : data(data) {}
    uniqueptr(const uniqueptr&) = delete;
    uniqueptr& operator=(const uniqueptr&) = delete;
    uniqueptr(uniqueptr &&) noexcept;
    uniqueptr& operator=(uniqueptr &&rhs);
    T& operator*() const;
    T* operator->() const;
    ~uniqueptr() { delete data; cout <<"pointer dying" <<endl;}
};

template<typename T>
inline T& uniqueptr<T>::operator*() const {
    return *data;
}

template<typename T>
inline T* uniqueptr<T>::operator->() const {
    return &this->operator*();
}

template<typename  T>
inline uniqueptr<T>::uniqueptr(uniqueptr &&mcp) noexcept :
    data(mcp.data)
{
    mcp.data = nullptr;
    cout << "moved called"<<endl;
}

template<typename T>
inline uniqueptr<T>& uniqueptr<T>::operator=(uniqueptr &&rhs) {
    if (this !=  &rhs) {
        delete data;
        data = rhs.data;
        rhs.data = nullptr;
    }
    cout << "moved called"<<endl;
    return *this;
}

uniqueptr<int>test()
{
    uniqueptr<int> sp(new int(42));
    return sp;
}

int main() {
    uniqueptr<int> sp = test();
    //uniqueptr<int> p(new int(42));
    //uniqueptr<int>p2(std::move(p));
    //cout << *sp << endl;
}