//
// Created by ubril on 10/26/2026.
//


class Parent {

    public:
        int pub_mem = 1;
        void pub_func(){};

protected:
        int prot_mem = 3;
        void prot_func(){};

    private:
        int privy_mem = 2;
        void privy_func(){};

};

class Child: private Parent {};


int main() {
    Child ch;
    ch.pub_func();
}