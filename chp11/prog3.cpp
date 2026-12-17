//
// Created by ubril on 06-Dec-26.
//

#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <algorithm>
#include <list>
#include "../chp7b/prog1.cpp"

using namespace std;

int main() {
    //Ex11.22
    // map<string, size_t> word_count;
    // set<string> exclude = {"The", "But", "And", "Or", "an"};
    // string word;
    //
    // vector<string> exclude2{exclude.begin(), exclude.end()};
    // while (cin >> word) {
    //     auto it =
    //         find (exclude2.begin(), exclude2.end(), word);
    //     if (it == exclude2.end()) {
    //         auto ret =
    //             word_count.insert({word, 1});
    //         if (!ret.second) {
    //             ++ret.first->second;
    //         }
    //         //++word_count[word];
    //     }
    // }
    //
    // for (const auto &w: word_count) {
    //     cout << w.first << " occurs " << w.second <<
    //         ((w.second > 1) ? " times" : " time") << endl;
    // }


     multimap<string, vector<pair<string, string>> > families;

    families.insert({"tom, uwem", {{"ubong", "20/12/2000"}}});
    families.insert({"tom, uwem", {{"ubon", "20/12/1998"}}});

    
     // for (const auto &w: families) {
     //     for (auto &child: w.second) {
     //         cout << child << endl;
     //     }
     // }

}