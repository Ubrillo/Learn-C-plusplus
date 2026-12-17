//
// Created by ubril on 05-Dec-26.
//

#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    map<string, size_t> word_count;
    set<string> exclude = {"The", "But", "And", "Or", "an"};
    string word;

    for (const auto &w: word_count) {
        cout << w.first << " occurs " << w.second <<
            ((w.second > 1) ? " times" : " time") << endl;
    }

    // map<string, vector<string>> families {{"okon", vector<string>()},
    //     {"Jack", vector<string>()},
    // };
    // families["okon"].push_back("Imabong");
    // families["Jack"].push_back("Lucy");
    //
    // for (const auto &w: families) {
    //     for (auto &child: w.second) {
    //         cout << child << endl;
    //     }
    // }

    vector<string> exclude2{exclude.begin(), exclude.end()};
    while (cin >> word) {
        auto it = find (exclude2.begin(), exclude2.end(), word);
        if (it == exclude2.end())
            ++word_count[word];
    }

    for (const auto &w: word_count) {
        cout << w.first << " occurs " << w.second <<
            ((w.second > 1) ? " times" : " time") << endl;
    }
}