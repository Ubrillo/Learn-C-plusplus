//
// Created by ubril on 11/16/2026.
//
#include <algorithm>
#include <iostream>
#include <vector>
#include <string>
#include <functional>
#include <algorithm>
#include <map>

using std::placeholders::_1;
using std::vector;
using std::string;
using std::cout;
using std::endl;
using std::function;

int add(int i, int j){ return i+j; }

struct divide {
    int operator()(int denominator, int divisor) {
        return denominator / divisor;
    }
};

auto mod = [](int i, int j){ return i % j; };

std::map<string, function<int(int, int)>>binops = {
    {"+", add},
    {"-", std::minus<int>()},
    {"/", divide()},
    {"*", [](int i, int j) { return i * j;}},
    {"%", mod}
};

int main() {
    cout << binops["+"](10, 5) << endl;
    int (*fp)(int, int) = add;
    binops.insert({"+", fp});
    cout << binops["+"](10, 10) << endl;

}