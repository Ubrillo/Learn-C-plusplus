//
// Created by ubril on 07-Dec-26.
//


#include <iostream>
#include <map>
#include <string>
#include <sstream>
#include <fstream>

using namespace std;

map<string, string> buildMap(ifstream &map_file)
{
    map<string, string> trans_map;
    string key, value;
    while (map_file >> key && getline(map_file, value))
        if (value.size() > 1)
            trans_map[key] = value.substr(1);
        else
            throw runtime_error("no rule for " + key);
    return trans_map;

}

const string&
    transform(const string &s, const map<string, string> &m) {
    auto map_it = m.find(s);
    if (map_it != m.end())
        return map_it->second;
    else
        return s;
}

void word_transform(ifstream &mapfile, ifstream &input)
{
    auto trans_map = buildMap(mapfile);
    string text;
    while (getline(input, text)) {
        istringstream stream(text);
        string word;
        bool firstword = true;
        while (stream >> word) {
            if (firstword)
                firstword = false;
            else
                cout << " ";
            cout << transform(word, trans_map);
        }
        cout << endl;
    }
}

int main() {
    ifstream mapfile("mapfile");
    ifstream input("input");
    word_transform(mapfile, input);
    mapfile.close();
    input.close();
    return 0;
}