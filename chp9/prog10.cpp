//
// Created by ubril on 02-Dec-26.
//


#include<iostream>
#include<string>
using namespace std;
int main() {

    string s("ab2c3d7R4E6");
    string match("123456789");

    string::size_type pos = s.find_first_of(match);
    string::size_type pos2 = s.find_first_not_of(match);

    cout << pos2 << endl;


}