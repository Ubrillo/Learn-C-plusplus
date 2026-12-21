#include<stdio.h>
#include <iostream>
#include <stdlib.h>
#include <string.h>

int main(){
        
   // char *s = malloc(20);
    //strcpy(s, "hello world\n");
    //printf("%s\n", s);

    
    char *s = new char[20];
    strcpy(s, "hello world\n");
           
    return 0;
}
