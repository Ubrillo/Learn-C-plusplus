//
// Created by ubril on 29-Nov-26.
//
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

int main() {

    std::ifstream file("pad");
    std::vector<std::string> vs;
    std::string line;

    if (file) {
        while (std::getline(file, line)) {
            std::string word;
            std::istringstream iss(line);
            while (iss >> word) {
                vs.push_back(word);
            }
        }
    }

    for (auto &it : vs)
        std::cout << it << std::endl;
}