//
// Created by ubril on 07-Dec-26.
//

#include <iostream>
using namespace std;

template<unsigned H, unsigned W> class Screen;

template<unsigned H, unsigned W>
    ostream& operator<<(ostream&, const Screen<H, W>&);

template<unsigned H, unsigned W>
    istream& operator>>(istream&, Screen<H, W>&);

template<unsigned H, unsigned W>
class Screen {
    friend ostream& operator<<(ostream&, const Screen<H, W>&);
    friend istream& operator>>(istream&, Screen<H, W>&);

public:
    Screen() : contents(H*W, ' '){}

private:
    string contents;
};

template<unsigned H, unsigned W>
ostream& operator<<(ostream& os, const Screen<H, W> &s) {
    for (string::size_type i=0; i< s.size(); ++i) {
        os << s.substr(i*W,W) << "\n";
    }
}

template<unsigned H, unsigned W>
istream& operator>>(istream& is, Screen<H, W> &s) {
    return is >> s.height >> s.width;
}



int main()
{
    //Screen s{1, 2};
    //cout << s << endl;
}