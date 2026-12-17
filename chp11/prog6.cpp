//
// Created by ubril on 07-Dec-26.
//


#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;


int main() {
    unordered_map<string, int>word_count;
    // get an iterator positioned on the first element
    unordered_map<string, int>::const_iterator map_it = word_count.cbegin();
    // compare the current iterator to the off-the-end iterator
    while (map_it != word_count.cend()) {
        // dereference the iterator to print the element key--value pairs
        cout << map_it->first << " occurs "
        << map_it->second << " times" << endl;
        ++map_it; // increment the iterator to denote the next element
    }

}