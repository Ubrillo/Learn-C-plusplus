#include <fstream>
#include <vector>
using std::vector;
using std::ifstream;

void exercise(int *b, int *e)
{
    vector<int> v(b, e);
    int *p = new int[v.size()];
    try {
        ifstream in("ints");
        // exception occurs here
    } catch (...) {
        delete[] p;   // clean up
        throw;        // rethrow the same exception
    }
    delete[] p;       // normal path needs it too
}
