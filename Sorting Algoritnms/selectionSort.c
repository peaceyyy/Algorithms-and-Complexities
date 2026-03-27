#include <stdio.h>
#include <stdbool.h>

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void selectionSort(int arr[], int size) 
{

    for (int i = 0; i < size; i++)
    {
        int minElemNdx = i, j = i + 1; 

        while (j < size)
        {
            if (arr[j] < arr[minElemNdx]) minElemNdx = j;
            j++;
        }

        if (i != minElemNdx) 
        {   
            int temp = arr[i];
            arr[i] = arr[minElemNdx];
            arr[minElemNdx] = temp;
        }

    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("Unsorted array: ");
    printArray(arr, n);

    selectionSort(arr, n);
    
    printf("Sorted array: ");
    printArray(arr, n);
    
    return 0;
}
