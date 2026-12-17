//
// Created by ubril on 08-Dec-26.
//

#include <iostream>
#include <vector>
#include <memory>
using namespace std;


class DebugDelete {
public:
    DebugDelete(ostream &s=std::cerr) : os(s) {}

    template<class T>void operator()(T *p)const {
        os << "deleting unique_ptr" << endl;
        delete p;
    }

private:
    ostream &os;
};


int main() {
    unique_ptr<int, DebugDelete> p(new int, DebugDelete());

    int *p = new int;
    DebugDelete()(p);

}