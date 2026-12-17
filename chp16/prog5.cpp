//
// Created by ubril on 08-Dec-26.
//

#include <iostream>
#include <vector>
using namespace std;

template<class T>
void print(T& container) {
    // for (typename T::value_type &e : container) {
    //     cout << e << endl;
    // }

    typename T::iterator it = container.begin();
    while (it != container.end()) {
        cout << *it++ << endl;
    }
}


int main() {
    vector<int>ivec{1,2,3,4,5};
    print(ivec);

}