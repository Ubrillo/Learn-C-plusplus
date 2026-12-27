#include<iostream>

namespace A{
    struct s1{
        int f1() {return a + b}
        int f2() { return a - b}
        
        private:
            int a = 1;
            int b = 5;
    };
}

namespace B{
     int i{10};

    struct s1{
        int f1() {return a + b}
        int f2() { return a - b}
        
        private:
            int a = 10;
            int b = 5;
    };

}

int main(){
    

}

