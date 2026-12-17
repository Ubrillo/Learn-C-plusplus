//
// Created by ubril on 10/28/2026.
//

//
// Created by ubril on 10/25/2026.
//

#include <iostream>
#include <memory>
#include<string>
#include <vector>
#include<set>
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
        Quote(const Quote& rhs):
            bookNo(rhs.bookNo), price(rhs.price){
            cout << "Quote copy constructor runnning..." << endl;
        }

        virtual Quote* clone() const & { return new Quote(*this); }
        virtual Quote* clone()&& { return new Quote(std::move(*this)); }

        std::string isbn() const { return bookNo; }

        virtual double net_price(std::size_t n)const
            {return n * price;}

        virtual ~Quote() = default;

        void virtual debug() const {
            std::cout << bookNo << price << ::endl;
        }

        virtual void f(){}

};



// class Disc_quote : public Quote {
//     public:
//         Disc_quote() = default;
//         //Disc_quote(const Disc_quote&) = default;
//         Disc_quote(const std::string& book, double price, size_t qty, double disc):
//             Quote(book, price), quantity(qty), discount(disc){}
//
//         //double net_price(size_t) const override;
//
//         Disc_quote(const Disc_quote&);
//
//     private:
//         std::size_t quantity = 0;
//         double discount = 0.0;
// };
//
// Disc_quote::Disc_quote(const Disc_quote& rhs): Quote(rhs), quantity(rhs.quantity) {
//     cout << "Disc_quote copy constructor running..." << endl;
// }

class Bulk_quote: public Quote {
    private:
        std::size_t min_qty = 0;
        double discount = 0.0;

    public:
        Bulk_quote() = default;
        Bulk_quote(const std::string& book, double price, size_t qty, double disc):
             Quote(book, price), min_qty(qty), discount(disc){}

        Bulk_quote* clone() const & override{ return new Bulk_quote(*this); }
        Bulk_quote* clone() && override { return new Bulk_quote(std::move(*this)); }

        Bulk_quote(const Bulk_quote& rhs):
            Quote(rhs), min_qty(rhs.min_qty), discount(rhs.discount) {
            cout << "Bulk_quote copy constructor running..." << endl;
        }

        double net_price(size_t) const override;

        void debug() const override {
            std::cout << isbn() << price << std::endl;
        }

        void f() override{cout << "f()" << endl;}
};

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
       << ", #sold: " << n << ", total due: " << ret << endl;
    return ret;
}

class Basket {
    public:
        // void add_item(const shared_ptr<Quote>&item) {
        //     items.insert(item);
        // }
        double total_receipt(ostream&) const;

        void add_item(const Quote& sale) {
            items.insert(shared_ptr<Quote>(sale.clone()));
        }

        void add_item(Quote&& sale) {
            items.insert(shared_ptr<Quote>(std::move(sale).clone()));
        }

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

int main() {
    Quote item("000", 2.0);
    Bulk_quote bulk_quote("1-2-3", 2.0, 3, 0.2);
    Bulk_quote bulk_quote2("1-2-1", 3.0, 3, 0.2);


    // vector<Quote> bsk1;
    // bsk1.push_back(bulk_quote);
    // cout << bsk1.back().net_price(15) << endl;

    // vector<shared_ptr<Quote>>basket2;
    // shared_ptr<Bulk_quote> p1 = make_shared<Bulk_quote>("123", 2.0, 3, 0.2);
    // basket2.push_back(p1);
    // cout << basket2.back()->net_price(15) << endl;
    //
    // Basket basket;
    // basket.add_item(bulk_quote);
    // basket.add_item(bulk_quote2);
    // basket.total_receipt(cout);

    Quote &ptr = bulk_quote;
    ptr.f();
    //print_total(cout, ptr, 3);
}
