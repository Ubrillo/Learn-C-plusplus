//
// Created by ubril on 06-Dec-26.
//

#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <algorithm>
#include <list>


using namespace std;

int main() {
    multimap<string, string> authors;

    authors.insert({
        {"a1, a2", "b1"},
        {"a1, a2", "b2"},
        {"a1, a4", "b3"},
        });

    map<string, string>::iterator it =
        authors.find("a1, a5");

    if (it != authors.end())
        authors.erase(it);

    cout << authors.count("a1, a2") << endl;

    for (auto &p : authors) {
        cout << p.first << " " << p.second << endl;
    }

}
