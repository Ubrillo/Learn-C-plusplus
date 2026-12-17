//
// Created by ubril on 03-Dec-26.
//

#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include <list>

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

bool greaterThanFive(string& s1) {
    return s1.size() >= 5;
}

string make_plural(size_t, const string& s1,
    const string& s2)
{
    return s1;
};

void biggies(vector<string> &words,
    vector<string>::size_type sz)
{
    elimDups(words);
    stable_sort(words.begin(), words.end(),
        [](const string &a, const string &b)
        { return a.size() < b.size(); });

    auto wc = find_if(words.begin(), words.end(),
        [sz](const string &a)
                { return a.size() < sz; });

    auto count = words.end() - wc;
    cout << count << " " << make_plural (count, "word", "s") << " of length "
    << sz << " or longer" << endl;

    for_each(wc, words.end(),
        [](const string &s){cout << s << " ";});
    cout << endl;
}

void biggiesPartition(vector<string> &words,
    vector<string>::size_type sz)
{
    auto it
        = stable_partition(words.begin(),
        words.end(),
        [sz](string &s) {
            return s.size() >= sz;
        });
    //auto  count = it - words.begin();
    size_t count = count_if(words.begin(),
        words.end(),
        [](const string &s) {
        return s.size() > 6;
    });
    cout << count << " " << make_plural (count, "word", "s") << " of length 6"
     << " or longer" << endl;

    for_each(words.begin(), it,
        [](const string &s) {
            cout << s << " ";
        });
}

void xx() {

}

int main() {
    // vector<string> words{"abc", "aaaaa", "agadgdf", "asd", "adfgp", "bbbbbb"};
    // biggiesPartition(words, 5);
    int i = 5;
    auto f = [i]() mutable -> bool{
      while (i == 0)
          --i;

        return  (i == 0) ? true : false;
    };

    cout << f() << endl;

}