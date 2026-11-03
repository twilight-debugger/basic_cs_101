#include<stdio.h>

int R = 3;
int C = 3;


void fun_stat(){
    // Inside Stack memory
    int arr[R][C] = {{1,2,3},
                    {4,5,6},
                    {7,8,9}}; 

}

void fun_dyn(int* arr_ptr ){
    // Inside Heap memory, contigious mem alloc, calloc, 2 parameters
    arr_ptr = (int*)calloc(R*C,sizeof(int));
    // For continues mem alloc, malloc, 1 parameter
}

void fun_free(int* ptr){
    // This fun frees the dynamic memory
    // Takes input of ptr
    free(ptr);
    ptr = NULL:
}

void main(){
    // TODO: 1. Static 2D array
    fun_stat();


    // TODO: 2. Dynamic 2D array
    int* arr_ptr = NULL;
    fun_dyn(arr_ptr);

    fun_free(arr_ptr);

}

/*

return_type function_name(param)

*/