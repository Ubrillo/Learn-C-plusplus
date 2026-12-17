//
// Created by ubril on 02-Dec-26.
//


#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;


string wordReplacer(string s, string oldVal, string newVal) {
    //istringstream ss(s);
    string word;

    size_t start = 0;
    for (auto it = s.begin(); it != s.end(); ++it) {
        if (*it == ' ') {
            if (!word.empty() && word == oldVal) {
                s = s.erase(start, word.size());
                s = s.insert(start, newVal);
                int offset = newVal.size() - word.size();
                it  += offset;
            }
            start = word.size();
            ++start;
            word.clear();
        }
        else {
            word.insert(word.size(), 1, *it);
            //++end;
        }

    }
    if (!word.empty() && word == oldVal) {
        s = s.erase(start, word.size());
        s = s.insert(start, newVal);
    }
    return s;
}

int main() {
    // vector<char> vc{'a','b','c'};
    // string s(vc.begin(),vc.end());
    //
    // cout << s;
    // vector<int>vi{1,2,3};
    //
    // vector<int>v2{5,6,7};
    // vi.assign(v2.begin(),v2.end());
    //
    // for (auto i : vi) {
    //     cout << i;
    // }
    string s = "thru thru thru";
    string result = wordReplacer(s, "thru", "through");
    cout << result << endl;

}