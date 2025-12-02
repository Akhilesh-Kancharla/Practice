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

void BubbleSort(int arr[], int n){
    int temp;
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("\nSorted array using Bubble Sort:\n");
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
}

int main(){
    int n;
    int *arr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    arr = (int*)malloc(n * sizeof(int));
    CreateArray(arr, n);
    BubbleSort(arr, n);
    printf("\n");
    return 0;
}