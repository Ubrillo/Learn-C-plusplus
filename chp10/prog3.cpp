//
// Created by ubril on 03-Dec-26.
//

#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include <list>

#include "../chp7b/prog1.cpp"

using namespace std;

void elimDups(vector<string> &words) {
    sort(words.begin(), words.end());
    auto end_unique = unique(words.begin(), words.end());
    for (string &i : words) {
        cout << i << endl;
    }
    words.erase(end_unique, words.end());
}

bool isShort(const string &s1, const string &s2) {
    return s1.size() < s2.size();
}

bool compareIsbn(const Sales_data &s1, const Sales_data &s2) {
    return s1.isbn() < s2.isbn();
}


bool greaterThanFive(string& s1) {
    return s1.size() >= 5;
}


int main() {
    // vector<string> words;
    // string word;
    // while (cin >> word) {
    //     words.push_back(word);
    // }
    // elimDups(words);
    //
    // stable_sort(words.begin(), words.end(), isShort);
    //
    // for (string &i : words) {
    //     cout << i << " ";
    // }

    // vector<Sales_data> transactions;
    // for (auto i=9; i > 0; --i) {
    //     transactions.emplace_back(Sales_data(to_string(i)));
    // }
    //
    // for (auto &i : transactions) {
    //     cout << i.isbn() <<  endl;
    // }
    //
    // sort(transactions.begin(), transactions.end(), compareIsbn);
    //
    // for (auto &i : transactions) {
    //     cout << i.isbn() << endl;
    // }

    vector<string> words{"abc", "agadgdf", "asd", "adfgp"};
    auto it = partition(words.begin(), words.end(), greaterThanFive);

    auto itr = words.begin();
    while (itr != it){
        cout << *itr << endl;
        ++itr;
    }
}