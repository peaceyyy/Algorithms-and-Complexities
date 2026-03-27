#include <stdio.h>
#include <stdbool.h>


void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


// void shellSort (int arr[], int size)
// {

//     for (int gap = size / 2; gap > 0; gap /= 2)
//     {
//         for (int i = gap; i < size; i++)
//         {
//             int key = arr[i], j = i - gap;

//             while (j >= 0 && arr[j] > key)
//             {
//                 arr[j + gap] = arr[j];
//                 j -= gap;
//             }
            
//             arr[j + gap] = key;

//         }
//     }

    
// }

void shellSort (int arr[], int size)               
{

    for (int gap = size / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < size; i++)
        {
            int key = arr[i], j = i;

            while (j >= gap && arr[j - gap] > key)
            {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            
            arr[j] = key;

        }
    }

    
}




int main()
{
    int arr[] = {64, 34, 25, 12, 22, 64, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n);

    shellSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}