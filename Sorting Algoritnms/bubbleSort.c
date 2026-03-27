#include <stdio.h>
#include <stdbool.h>

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void bubbleSort (int arr[], int size) 
{

    for (int i = 0; i < size; i++)  
    {
        bool swapped = false;
        
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("Unsorted array: ");
    printArray(arr, n);

    bubbleSort(arr, n);
        
    printf("Sorted array: ");
    printArray(arr, n);
    
    return 0;
}