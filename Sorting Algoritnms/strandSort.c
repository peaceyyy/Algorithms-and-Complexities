#include <stdio.h>
#include <stdlib.h>


#include <limits.h>

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void merge(int a[], int b[], int tempSize, int* outputSize)
{   
    int combinedSize = tempSize + *outputSize;
    if (combinedSize == 0) return;

    int* c = (int*)malloc(sizeof(int) * combinedSize);
    int A_Count = 0, B_Count = 0, C_Count = 0;
   
    // Phase 1: Merge the two sorted arrays
    while (A_Count < tempSize && B_Count < *outputSize)
    {
        if (a[A_Count] <= b[B_Count]) {
            c[C_Count++] = a[A_Count++];
        } else {
            c[C_Count++] = b[B_Count++];
        }
    }

    // Phase 2: Scoop up leftovers from A
    while (A_Count < tempSize) c[C_Count++] = a[A_Count++];

    // Phase 3: Scoop up leftovers from B
    while (B_Count < *outputSize) c[C_Count++] = b[B_Count++];

    // Copy back to output array
    for (int i = 0; i < combinedSize; i++) {
        b[i] = c[i];
    }

    *outputSize = combinedSize; 
    free(c);
}

void strandSort(int arr[], int size)
{
    int* tempArr = (int*)malloc(sizeof(int) * size);
    int* outputArr = (int*)malloc(sizeof(int) * size);
    int outputCount = 0; 
    
    while (outputCount < size)
    {
        int tempCount = 0;
        int i = 0;

        // Skip all elements that have already been pulled into a strand.
        while (i < size && arr[i] == INT_MAX) {
            i++;
        }

        if (i < size) {
            tempArr[tempCount++] = arr[i];
            arr[i] = INT_MAX; // Mark as removed
        }

        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] != INT_MAX && arr[j] >= tempArr[tempCount - 1])
            {
                tempArr[tempCount++] = arr[j];
                arr[j] = INT_MAX; 
            }
        }

        merge(tempArr, outputArr, tempCount, &outputCount);
    }

    for (int i = 0; i < outputCount ; i++) {
        arr[i] = outputArr[i];
    }

    free(tempArr);
    free(outputArr);
}

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 64, 90, 34};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int a[] = {0, 1, 2, 4, 7};
    int b[] = {3, 5, 6, 5};

    printf("Unsorted array: ");
    printArray(arr, n);

    strandSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}