#include<stdio.h>
#include<stdlib.h>

void CreateArray(int arr[], int n){
    printf("Enter %d elements:\n", n);
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Array elements are:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
}

void InsertionSort(int arr[], int n){
    int key, j;
    for(int i=1; i<n; i++){
        key = arr[i];
        j = i - 1;
        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    printf("Sorted array using Insertion Sort:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
}

int main(){
    int ch,n;
    int *arr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));
    CreateArray(arr, n);
    InsertionSort(arr, n);
    printf("\n");
    return 0;
}