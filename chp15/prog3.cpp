//
// Created by ubril on 10/27/2026.
//

#include <set>

#include "prog1.cpp"

class Basket {
    public:
        void add_item(const shared_ptr<Quote>&item) {
            items.insert(item);
        }
        double total_receipt(ostream&) const;

        void add_item(const Quote& sale);
        double add_item(Quote&& sale);

    private:
        static bool compare(const shared_ptr<Quote> &lhs, const shared_ptr<Quote> &rhs) {
            return lhs->isbn() < rhs->isbn();
        }
        multiset<shared_ptr<Quote>, decltype(compare)*>items{compare};
};

double Basket::total_receipt(ostream &os) const
{
    double sum = 0.0;
    for (auto iter = items.cbegin();
        iter != items.cend();
        iter = items.upper_bound(*iter)) {

        sum += print_total(os, **iter, items.count(*iter));
    }
    os << "Total Sale: " << sum << endl;
    return sum;
}

// int main()
// {
//
// }