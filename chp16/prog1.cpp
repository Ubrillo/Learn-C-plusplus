//
// Created by ubril on 07-Dec-26.
//
#include <iostream>
#include "../chp7b/prog1.cpp"
#include <vector>
#include <list>

using namespace std;

template <typename T>
int compare(const T &v1, const T &v2) {
    if (v1 < v2) return -1;
    if (v2 < v1) return 1;
    return 0;
}

template<typename T, typename V>
T findx(T begin,  T end,  V val) {
    while (begin++ != end) {
        if (*begin == val)
            return begin;
    }
    return end;
}

template<unsigned N>
void print(const char (&arr)[N]) {
    for (auto c: arr) {
        cout << c << endl;
    }
}


// template<unsigned N>
// char


int main() {

    //cout << compare(Sales_data("0"), Sales_data("1")) << endl;
    vector<int> ivec{1,2,3,4,6,7,8,9};
    //auto it = findx(ivec.begin(), ivec.end(), 3);

    list<int> li{ivec.begin(), ivec.end()};
    auto it = findx(li.begin(), li.end(), 4);


    print("hello");

}