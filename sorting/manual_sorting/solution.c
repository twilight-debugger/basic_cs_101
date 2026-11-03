#include <stdio.h>

void man_sort(int arr[], int len) {
    for(int i = 0; i < len - 1; i++) {
        for(int j = 0; j < len - i - 1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void print_arr(int arr[], int len) {
    for(int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 3, 9, 7, 4, 0};
    int len = sizeof(arr) / sizeof(arr[0]);

    man_sort(arr, len);
    print_arr(arr, len);
    
    return 0;
}