#include<stdio.h>

void quicksort(int arr[], int first, int last) {
    if (first >= last) return;
    
    int pivot = arr[first];
    int i = first + 1;
    int j = last;
    
    while (i <= j) {
        while (i <= last && arr[i] <= pivot) {
            i++;
        }
        while (j > first && arr[j] > pivot) {
            j--;
        }
        if (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    
    // Place pivot in its final position
    int temp = arr[first];
    arr[first] = arr[j];
    arr[j] = temp;
    
    // Recursively sort sub-arrays
    quicksort(arr, first, j - 1);
    quicksort(arr, j + 1, last);
}

int main() {
    int size = 8;
    int arr[8];  
    
    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    

    printf("\nOriginal array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    quicksort(arr, 0, size - 1);
    
    printf("\nSorted array:   ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}