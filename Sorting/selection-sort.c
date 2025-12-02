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

void SelectionSort(int arr[], int n){
    int minIndex, temp;
    for(int i=0; i<n-1; i++){
        minIndex = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        if(minIndex != i){
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    printf("\nSorted array using Selection Sort:\n");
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
    SelectionSort(arr, n);
    printf("\n");
    return 0;
}