//
// Created by ubril on 10/24/2026.
//

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>
using namespace std;

struct op {
    int operator()(int val1, int val2, int val3) {
        if (val1)
            return val2;
        else
            return val3;
    }
};


class PrintString {
public:
    PrintString(ostream& o = std::cout, char c = ' '):
        os(o), sep(c){}

    void operator()(const string& s) const {
        os << s << sep;
    }

private:
    ostream& os;
    char sep;
};

class ReadString {
public:
    ReadString(ostream& o = std::cout):
        os(o){}

    string operator()(){
        string s;
        while (getline(std::cin, s)) {
            //os << s;
            vec.push_back(s);
        }

        return " ";
    }
private:
    ostream& os;
    std::vector<string> vec;
};



class SizeComp {
    friend void FileReader(ifstream& is);
public:
    bool operator()(const string& str) {
        return str.size() <= 10 ? true : false;
    }

};

void fileReader(ifstream& is)
{
    string text;
    int count = 0;
    while (getline(is, text)) {
        istringstream line(text);
        string word;
        while (line >> word) {
            if (SizeComp()(word))
                ++count;
        }
    }
    cout << count << endl;
}


int main()
{
    // op obj;
    // int i = obj(1,2,3);
    // std::cout << i << std::endl;
    // ReadString rs;
    // rs();

    ifstream file("scratch");
    fileReader(file);
}

