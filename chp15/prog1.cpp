//
// Created by ubril on 10/25/2026.
//

#include <iostream>
#include <memory>
#include<string>
#include <vector>
using namespace std;

class Quote {
    private:
        std::string bookNo;

    protected:
        double price = 0.0;

    public:
        Quote() = default;
        Quote(const std::string& book, double sales_price):
            bookNo(book), price(sales_price){}
        //ex
        Quote(const Quote&);

        std::string isbn() const { return bookNo; }

        virtual double net_price(std::size_t n)const
            {return n * price;}

        virtual ~Quote() = default;

        void virtual debug() const {
            std::cout << bookNo << price << ::endl;
        }

};

Quote::Quote(const Quote& rhs): bookNo(rhs.bookNo), price(rhs.price)
{
    cout << "Quote copy constructor runnning..." << endl;
}

class Disc_quote : public Quote {
    public:
        Disc_quote() = default;
        //Disc_quote(const Disc_quote&) = default;
        Disc_quote(const std::string& book, double price, size_t qty, double disc):
            Quote(book, price), quantity(qty), discount(disc){}

        //double net_price(size_t) const override;

        Disc_quote(const Disc_quote&);

    private:
        std::size_t quantity = 0;
        double discount = 0.0;
};

Disc_quote::Disc_quote(const Disc_quote& rhs): Quote(rhs), quantity(rhs.quantity) {
    cout << "Disc_quote copy constructor running..." << endl;
}

class Bulk_quote: public Disc_quote {
    private:
        std::size_t min_qty = 0;
        double discount = 0.0;

    public:
        Bulk_quote() = default;
        Bulk_quote(const std::string& book, double price, size_t qty, double disc):
             Disc_quote(book, price, qty, disc), min_qty(qty), discount(disc){}

        //using Disc_quote::Disc_quote; //inherited constructor

        Bulk_quote(const Bulk_quote&);

        double net_price(size_t) const override;

        void debug() const override {
            std::cout << isbn() << price << std::endl;
        }
};

Bulk_quote::Bulk_quote(const Bulk_quote& rhs):
    Disc_quote(rhs), min_qty(rhs.min_qty), discount(rhs.discount) {
    cout << "Bulk_quote copy constructor running..." << endl;
}

double Bulk_quote::net_price(size_t cnt) const
{
    if (cnt >= min_qty) {
        return cnt * (1 - discount) * price;
    }else {
        return cnt * price;
    }
}

double print_total(ostream& os, const Quote& item, size_t n)
{
    double ret = item.net_price(n);
    os << "ISBN: " << item.isbn()
       << " # sold: " << n << " total due: " << ret << endl;
    return ret;
}



int main() {
    Quote item("000", 2.0);
    Bulk_quote bulk_quote("123", 2.0, 3, 0.2);

    //cout << bulk_quote.isbn() << endl;
    //Quote item2 = item;

    //Bulk_quote bulk_quote2 = bulk_quote;
    //cout << bulk_quote2.isbn() << endl;

    //print_total(std::cout, bulk_quote, 5);

    // vector<Quote> vec;
    // vec.push_back(bulk_quote);
    // cout << vec.back().net_price(15) << endl;
    //
    // vector<shared_ptr<Quote>>vec2;
    // shared_ptr<Bulk_quote> p1 = make_shared<Bulk_quote>("123", 2.0, 3, 0.2);
    // vec2.push_back(p1);
    // cout << vec2.back()->net_price(15) << endl;

    const Quote &q = bulk_quote;
    cout << q.net_price(1) << endl;

}