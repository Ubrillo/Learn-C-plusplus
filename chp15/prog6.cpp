//
// Created by ubril on 10/28/2026.
//

#include "prog6.h"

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

    History history;
    Query q1 = Query("her") | Query("him"); // | Query("Emma");
    //history.addQuery(q1);
    //Query q1 = Query("hair") & history.getQuery(1);

    QueryResult result = q1.eval(index);
    print(cout, result, {3, 3});

}