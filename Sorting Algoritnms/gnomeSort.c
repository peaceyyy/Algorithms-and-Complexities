#include <stdio.h>

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int gnomeSort (int arr[], int size)
{
    int i = 1; 
    
    while (i < size)
    {
        if (i > 0 && arr[i] < arr[i - 1])
        {
            int temp = arr[i];
            arr[i] = arr[i - 1];
            arr[i - 1] = temp; 
            i--;

        } else
        {
            i++;
        }
    }
}


int main()
{
    int arr[] = {5, 2, 8, 2, 1, 9, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n); 

    gnomeSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}
