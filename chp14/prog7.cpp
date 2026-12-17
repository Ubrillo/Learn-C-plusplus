//
// Created by ubril on 11/15/2026.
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

std::map<string, function<int(int, int)>>binops = {
    {"+", add},
    {"-", std::minus<int>()},
    {"/", divide()},
    {"*", [](int i, int j) { return i * j;}}
{"%", mod}
};

int main() {

    std::plus<int>intAdd;
    int sum = intAdd(10,20);
    std::cout << sum << std::endl;

    std::vector<int> ivec;
    vector<string>svec;

    auto cnt = std::count_if(ivec.cbegin(), ivec.cend(),
        std::bind(std::greater<int>(), _1, 1024));


    auto it = std::find_if(svec.cbegin(), svec.cend(),
        std::bind(std::not_equal_to<string>(), _1, "pooh"));

    std::transform(ivec.begin(), ivec.end(), ivec.begin(), std::bind(std::multiplies<int>(), _1, 2));

    int value = 5;
    auto result = (ivec.cbegin(), ivec.cend(),
        std::bind(std::equal_to<int>(),std::bind(std::modulus<int>(), value, _1), 0));




}