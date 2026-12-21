#include<iostream>

int main(int argc, char **argv){
    int *arr = new int[100];

    delete[] arr;
    return arr[argc];
    //return 0;
}
