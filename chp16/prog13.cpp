//
// Created by ubril on 10-Dec-26.
//



#include<iostream>
using namespace  std;


template <typename T>
int compare(const T& v1, const T& v2) {
    if (v1 < v2) return -1;
    if (v2 < v1) return 1;
    return 0;
}


template<typename T, typename Z>
auto sum (T lhs, Z rhs) -> decltype(lhs + rhs) {
    return lhs + rhs;
}

int main() {
    compare<char*>("hi", "hello");
}