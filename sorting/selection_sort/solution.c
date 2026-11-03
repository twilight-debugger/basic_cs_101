#include <stdio.h>

void selection_sort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int min_indx = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[min_indx]) {
                min_indx = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_indx];
        arr[min_indx] = temp;
    }
}

void printArr(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 9, 8, 7, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    selection_sort(arr, n);
    printArr(arr, n);

    return 0;
}