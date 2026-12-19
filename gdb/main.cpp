#include <iostream>

int *px = NULL;

void foo(){ 
     std::cout<< "foo" <<std::endl;
     //*px = 7;
}

int main(){
	
	const char *name = "my name is ubong";
	const char *name2 = "ubrillo";
	std::cout << name << std::endl;
	name = name2;
	foo();
	return 0;

}


