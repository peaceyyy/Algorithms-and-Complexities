#include <stdio.h>

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void divideAndConquer (int arr[], int low, int mid, int high)
{
    int leftSubArraySize = (mid - low) + 1; 
    int rightSubArraySize = high - mid;
    
    int leftSubArr[leftSubArraySize];
    int rightSubArr[rightSubArraySize];

    for (int i = 0; i < leftSubArraySize; i++) leftSubArr[i] = arr[low + i];

    for (int i = 0; i < rightSubArraySize; i++) rightSubArr[i] = arr[mid + 1 + i];

    int i, j, k; 

    for (i = 0, j = 0, k = low; k <= high; k++)
    {
        if ( i < leftSubArraySize &&
            (j >= rightSubArraySize || leftSubArr[i] <= rightSubArr[j]))
            {
                arr[k] = leftSubArr[i++];

        } else {

                arr[k] = rightSubArr[j++];

        }
    }
}

void mergeSort (int arr[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;

        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);

        divideAndConquer(arr, low, mid, high);
    }


}   



int main()
{
    int arr[] = {64, 34, 25, 12, 22, 64, 90};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, size);

    mergeSort(arr, 0, size - 1);

    printf("Sorted array: ");
    printArray(arr, size);

    return 0;
}