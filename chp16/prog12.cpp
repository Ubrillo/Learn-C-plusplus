//
// Created by ubril on 10-Dec-26.
//

#include<iostream>
using namespace  std;

template<typename T>
ostream& print(ostream &os, const T& obj)
{
    return os << obj;
}

template <typename T>
int compare(const T& v1, const T& v2) {
    if (v1 < v2) return -1;
    if (v2 < v1) return 1;
    return 0;
}

template <typename T> T  fcn(T, T){}


template<typename T>
void calc (T, int){}



template <typename T>
void f1(T, T) {

}


template <typename T1, typename T2>
void f2(T1, T2) {

}



int main()
{
    //print(cout, 42);

    // compare("hi", "hi");
    //
    // const int &i = 42;
    // //const char &p[] = "hello";
    //
    //
    // double d; float f; char c;
    //
    // calc(c, 'c');
    // calc(d, f);
    // fcn(c, 'c');
    // fcn(d, f);

    int i = 0, j = 42, *p1 = &i, *p2 = &j;
    const int *cp1 = &i, *cp2 = &j;

    f1(p1, p2);
    f2(p1, p2);
    f1(cp1, cp2);
    f2(cp1, cp2);
    f1(p1, cp1);
    f2(p1, cp1);

}