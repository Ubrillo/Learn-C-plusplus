//
// Created by ubril on 30-Nov-26.
//


#include <fstream>
#include <string>
#include <vector>
#include <iostream>
#include <sstream>

using namespace std;
struct PersonInfo {
    std::string name;
    std::vector<std::string>  phones;
};


int main() {

    string line, word;
    vector<PersonInfo> people;
    // read the input a line at a time until cin hits end-of-file (or another error)
    while (getline(cin, line)) {
        PersonInfo info; // create an object to hold this record’s data
        istringstream record(line); // bind record to the line we just read
        record >> info.name; // read the name
        while (record >> word) // read the phone numbers
            info.phones.push_back(word); // and store them
        people.push_back(info); // append this record to people
    }

    std::ifstream file;
    file.open("pad");
    std::vector<std::string> vs;

    while (getline(file, line)) {
        vs.push_back(line);
    }

    for (const auto &linex: vs) {
        std::istringstream ss(linex);
        std::string word;
        while (ss >> word) {
            std::cout << word << std::endl;
        }
    }
    cerr << "nope0";


}