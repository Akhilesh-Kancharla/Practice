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
    printf("Sorted array using Bubble Sort:\n");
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
    printf("Sorted array using Selection Sort:\n");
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
    while(1){
        printf("\n------------------------------\n");
        printf("Sorting Algorithms Menu:\n");
        printf("\n------------------------------\n");
        printf("\n\t1.Create Array\n");
        printf("\n\t2. Bubble Sort\n");
        printf("\n\t3. Selection Sort\n");
        printf("\n\t4. Insertion Sort\n");
        printf("\n\t5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch(ch){
            case 1:printf("\nEnter size of array: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));
                CreateArray(arr, n);
                break;
            case 2:BubbleSort(arr, n);
                break;
            case 3:SelectionSort(arr, n);
                break;
            case 4:InsertionSort(arr, n);
                break;
            case 5:exit(0);
            default:printf("Invalid choice! Please try again.\n");
                 break;
        }
    }
    return 0;
}