//
// Created by ubril on 01-Dec-26.
//


#include<vector>
#include <iostream>
#include <array>
#include<list>

using namespace std;

int main() {
    //array<int, 42>::size_type i;

    vector<int> v1;
    vector<int> v2;

    vector<int>v3(v1);
    v2 = v1;

    v3 = {1,2,3};
    vector<int>v5{1,2,3,5};

    vector<int>v4(v2.begin(), v2.end());

    vector<int>v6 (10, -1);

    vector<int>v7 (10);

    list<int>li{1,2,3};
    vector<double> dv(li.begin(), li.end());

    //for (auto &i: dv)
    //    cout<<i<<" ";

    list<const char *> l{"a", "b", "c"};
    vector<string> sv;
    sv.assign(l.begin(), l.end());

    vector<int> v8{1,2,3,4,5,6};
    vector<int>v9{1,2,3,4,9};
    list<int>l2{1,2,3,4,5};
    vector<int>v10(l2.begin(), l2.end());
    
    cout << (v8 < v9) << endl;

}