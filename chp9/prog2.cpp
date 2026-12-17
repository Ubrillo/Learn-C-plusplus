//
// Created by ubril on 01-Dec-26.
//

#include<vector>
#include <iostream>

using namespace std;



vector<int>::iterator checker(vector<int>::iterator begin,
    vector<int>::iterator end,
    int val) {
    while (begin != end) {
        if (*begin == val) {
            return begin;
        }
        ++begin;
    }
    return end;
}



int main() {
    vector <int> iv{1,2,3,4,5,6,7,8,9};
    auto itr = checker(iv.begin(), iv.end(), 5);
    cout<< *itr << endl;
}