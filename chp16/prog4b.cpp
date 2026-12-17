//
// Created by ubril on 08-Dec-26.
//

#include <string>
using  std::string;
using std::allocator;
#include<memory>
#include <iostream>

template<class T>
class Vec {
public:
    Vec(): elements(nullptr), first_free(nullptr), cap(nullptr) {}

    Vec(const Vec&);

    Vec &operator=(const Vec&);

    ~Vec();

    void push_back(const T&);

    std::size_t size() const {return first_free - elements;}

    std::size_t capacity() const {return cap - elements;}

    T* begin() const {return elements;}

    T* end() const {return first_free;}

    Vec(std::initializer_list<string>);

    T& front() const {
        if (elements)
            return *elements;
    }

private:
    static std::allocator<T> alloc;
    void chk_n_alloc(){if (size()==capacity()) reallocate();}
    std::pair<T*, T*> alloc_n_copy (const T*, const T*);
    void free();
    void reallocate();
    T *elements;
    T *first_free;
    T *cap;
};
template<class T>
allocator<T> Vec<T>::alloc;

template<class T>
void Vec<T>::push_back(const T &s)
{
    chk_n_alloc();
    alloc.construct(first_free++, s);
}

template<class T>
std::pair <T*, T*>
    Vec<T>::alloc_n_copy(const T *b, const T *e)
{
    auto data = alloc.allocate(e-b);
    return {data, std::uninitialized_copy(b,e, data)};
}
template<class T>
void Vec<T>::free() {
    if (elements) {
        for (auto p=first_free; p!=elements; ) {
            alloc.destroy(--p);
        }
        alloc.deallocate(elements, cap-elements);
    }
}

template<class T>
Vec<T>::Vec(const Vec& s) {
    auto newdata = alloc_n_copy(s.begin(), s.end());
    elements = newdata.first;
    first_free = cap =  newdata.second;
}

template<class T>
Vec<T>::~Vec(){free();}

template<typename T>
Vec<T> &Vec<T>::operator=(const Vec &rhs) {
    auto  data = alloc_n_copy(rhs.begin(), rhs.end());
    free();
    elements = data.first;
    first_free = cap = data.second;
    return *this;
}

template<typename T>
void Vec<T>::reallocate() {
    auto newcapacity =  size() ? 2 * size() : 1;
    auto newdata = alloc.allocate(newcapacity);
    auto dest = newdata;
    auto elem = elements;
    for (size_t i=0; i != size(); ++i) {
        alloc.construct(dest++, std::move(*elem++));
    }
    free();
    elements = newdata;
    first_free = dest;
    cap = elements + newcapacity;
}

template<typename T>
Vec<T>::Vec(std::initializer_list<string> il):
    elements(nullptr), first_free(nullptr), cap(nullptr)
{
    for (auto &s: il) {
        push_back(s);
    }
}


int main() {
    Vec<int> svec;
    svec.push_back(1);
    svec.push_back(2);

    std::cout << svec.front() << std::endl;

}