//
// Created by ubril on 05-Dec-26.
//
#include <string>
#include <vector>
#include <algorithm>
#include <fstream>
#include <iostream>
#include <iterator>
#include <numeric>

#include "../chp7b/prog1.cpp"
using namespace std;

int main() {
    // ifstream fs("notepad");
    // istream_iterator<string> str_it(fs);
    // istream_iterator<string> eof;
    //
    // vector<string> svec{str_it, eof};
    // while (str_it != eof)
    //     svec.push_back(*str_it++);

    //

    // for (auto &s : svec)
    //     cout << s << " ";

    // istream_iterator<int> int_it(cin), eof;
    // ostream_iterator<int> out_it(cout, " ");
    //
    // vector<int> ivec{int_it, eof};
    // sort(ivec.begin(), ivec.end());
    // auto it
    //     = unique_copy(ivec.begin(), ivec.end(), ivec.begin());
    // ivec.erase(it, ivec.end());
    //
    // for (auto e : ivec)
    //     out_it = e;
    // cout << endl;

    //***** Ex10.32 ****//
    // vector<Sales_data> transactions;
    // for (auto i=9; i > 0; --i) {
    //     transactions.emplace_back(Sales_data(to_string(i)));
    // }
    //
    // sort(transactions.begin(),
    //     transactions.end(),
    //     [](Sales_data &i, Sales_data &k) {
    //         return i.isbn() < k.isbn();
    //     });

    // for (auto &i : transactions) {
    //     cout << i.isbn() <<  endl;
    // }

    //cout << accumulate(transactions.begin(),transactions.end(), 0) << endl;

    //Ex10.33
    ifstream input("notepad");
    istream_iterator<int> itr(input), eof;
    ofstream ofs;
    while (itr++ != eof) {
        if (*itr % 2) {
            ofs.open("oddpad", std::ofstream::app);
            ostream_iterator<int> oitr(ofs, " ");
            oitr = *itr;
            ofs.close();
        }
        else {
            ofs.open("evenpad", std::ofstream::app);
            ostream_iterator<int> oitr(ofs, "\n");
            oitr = *itr;
            ofs.close();
        }
    }


}