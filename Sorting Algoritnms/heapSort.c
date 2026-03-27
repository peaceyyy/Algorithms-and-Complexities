#include <stdio.h>
#include <stdlib.h>

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void swap (int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapifyDown (int arr[], int ndxToHeapify, int lastNdx)
{
    int flag = 1; 

    while (flag)
    {
        int largestNdx = ndxToHeapify; 
        int leftChildNdx = ndxToHeapify * 2 + 1;
        int rightChildNdx = ndxToHeapify * 2 + 2;

        if (leftChildNdx <= lastNdx && arr[leftChildNdx] > arr[largestNdx]) largestNdx = leftChildNdx;

        if (rightChildNdx <= lastNdx && arr[rightChildNdx] > arr[largestNdx])
        largestNdx = rightChildNdx; 

        if (largestNdx != ndxToHeapify)
        {
            swap(&arr[largestNdx], &arr[ndxToHeapify]);
            ndxToHeapify = largestNdx;
        } else {
            flag = 0; 
        }
    }
}

void heapifyArray (int arr[], int size)
{
    for (int i = (size / 2) - 1; i >= 0; i--) 
        heapifyDown(arr, i, size - 1);
}

void heapSort (int arr[], int size)
{
    heapifyArray(arr, size);

    for (int i = size - 1; i > 0; i--)
    {
        swap(&arr[0], &arr[i]);
        heapifyDown(arr, 0, i - 1);
    }
}

int main()
{
    int heapArr[] = {64, 34, 25, 12, 22, 64, 90};
    int size = sizeof(heapArr) / sizeof(heapArr[0]);

    printf("Unsorted array: ");
    printArray(heapArr, size);

    heapSort(heapArr, size);

    printf("Sorted array: ");
    printArray(heapArr, size);

    return 0;
}