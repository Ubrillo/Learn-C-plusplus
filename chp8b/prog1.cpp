//
// Created by ubril on 29-Nov-26.
//
#include<iostream>

std::istream& reader(std::istream& is) {
    std::string word;
    
    while (!is.eof()) {
        is >> word;
        std::cout << word << std::endl;
    }

    is.clear(is.rdstate() & ~is.eofbit);
    return is;
}

int main()
{
    reader(std::cin);
}
