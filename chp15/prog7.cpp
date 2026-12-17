//
// Created by ubril on 10/30/2026.
//


#include "prog7.h"

// class tester {
// public:
//     tester() {
//         cout << "I am born" << endl;
//     }
//     ~tester() {
//         cout <<"i am dying"<< endl;
//     }
//};
int main()
{
    ifstream file("scratch");
    if (!file) {
        cout << "oops!!" << endl;
        cerr << "Unable to open file" << endl;
        return 1;
    }

    TextQuery index(file);
    // Query a = Query("fiery");
    // Query b = Query("bird");
    // Query query = a & b;

    Query query = Query("more") & Query("bird") | Query("Emma");

    QueryResult result = query.eval(index);

    cout << query.rep() << endl;

    print(cout, result);

    //tester testMe;

}