#include <stdio.h>

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int hoarePartition(int arr[], int low, int high)
{
    
    int pivot = arr[(low + high) / 2];
    int i = low - 1, j = high + 1;
    
    while (1)
    {
        while (i < high && arr[++i] < pivot)
        ;
        while (j > low && arr[--j] > pivot)
            ;
            if (i >= j)
            return j;
            swap(&arr[i], &arr[j]);
        }
    }
    
    void hoareQuickSort(int arr[], int low, int high)
    {
        if (low < high)
    {
        int pivot = hoarePartition(arr, low, high);
        
        hoareQuickSort(arr, low, pivot);
        hoareQuickSort(arr, pivot + 1, high);
    }
}

int lomutoPartition(int arr[], int low, int high)
{

    int pivot = arr[high - 1];
    int i = low - 1;
    
    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    
    swap(&arr[i + 1], &arr[high]);
    
    return i + 1;
}

void lomutoQuickSort(int arr[], int low, int high)
{
    
    if (low < high)
    {

        int pivot = lomutoPartition(arr, low, high);

        lomutoQuickSort(arr, low, pivot - 1);
        lomutoQuickSort(arr, pivot + 1, high);
    }
}

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 64, 90, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n);

    // printf("Lomuto Quick Sort: \n");
    // hoareQuickSort(arr, 0, n - 1);

    // printf("Hoare Quick Sort: \n");
    lomutoQuickSort(arr, 0, n - 1);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}