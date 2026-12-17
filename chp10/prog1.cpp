//
// Created by ubril on 10/16/2026.
//
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include<list>
#include <numeric>

using namespace std;

int main() {
    vector<double> ivec{1.2,1.0};
    auto x = count(ivec.begin(), ivec.end(), 1);
    cout << x << endl;


    list<string> lst{"hello", "world", "C++", "C++"};
    auto val = count(lst.begin(), lst.end(), "C++");
    cout << val << endl;

    auto sum = accumulate(ivec.begin(), ivec.end(), 0);
    cout << sum << endl;

    char s1[] = "hello";
    char s2[] = "hello";

    auto result = equal(begin(s1), end(s1), begin(s2));

    cout << result << endl;
}