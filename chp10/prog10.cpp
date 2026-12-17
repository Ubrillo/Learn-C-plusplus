//
// Created by ubril on 05-Dec-26.
//


#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include <list>

#include "../chp7b/prog1.cpp"

using namespace std;

void elimDups(list<string> &words) {
    words.sort();
    words.unique();
    for (string &i : words) {
        cout << i << endl;
    }
}

int main() {
    list<string> words;
    string word;
    while (cin >> word) {
        words.push_back(word);
    }
    elimDups(words);
}