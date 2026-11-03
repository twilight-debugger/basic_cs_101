#include<iostream>
using namespace std;

int R = 3;
int C = 3;

void fun_stat(){
    int arr [R][C];
    // This goes in stack memory
}

void fun_dyn(){
    int arr = int* calloc(R*C, sizeof(int)); // This goes in Heap memory
}

void fun_free(int* ptr){
    free(ptr);
    ptr = NULL;
}

int main(){
    fun_stat(); // Static 2D array;

    int* arr_ptr = NULL; // Initialize the pointer
    fun_dyn(int* arr_ptr);

    fun_free(int* arr_ptr);

    return 0;
}