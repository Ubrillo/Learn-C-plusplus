//
// Created by ubril on 08-Dec-26.
//

#include<iostream>

using namespace std;


int main() {
    int *p = new int(0);
    cout << *p << endl;

    int x = 42;
    int y = 1;
     int const  *n = &x;
    n = &y;



}