//
// Created by ubril on 04-Dec-26.
//

#include <string>
#include <vector>
#include <algorithm>
#include <functional>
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

bool checkSize(string& s1, string::size_type sz) {
    return s1.size() >= sz;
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


using std::placeholders::_1;
using std::placeholders::_2;

void biggiesPartition(vector<string> &words,
    vector<string>::size_type sz)
{
    auto it
        = stable_partition(words.begin(),
        words.end(),
        bind(checkSize, _1, sz));

    //auto  count = it - words.begin();
    size_t count = count_if(words.begin(),
        words.end(),
        bind(checkSize, _1, sz)
        );

    cout << count << " " << make_plural (count, "word", "s") << " of length "
     << sz <<  " or less" << endl;

    for_each(words.begin(), it,
        [](const string &s) {
            cout << s << " ";
        });
}


int main() {
    vector<int> ivec{1,2,3,5,6,7,8,9};
    list<int> il;
    unique_copy(ivec.begin(),
        ivec.end(),
        back_inserter(il));

    list<int>l2;
    list<int>l3;

    copy(ivec.begin(),
        ivec.end(),
        inserter(l2, l2.begin()));

    copy(ivec.begin(),
        ivec.end(),
        front_inserter(l3));

    for (auto i : l3) {
        cout << i << " ";
    }

}