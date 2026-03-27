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

int getMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}

int getMin(int arr[], int n)
{
    int min = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

void radixSort(int arr[], int size)
{
    int max = getMax(arr, size);
    // int min = getMin(arr, size);
    int place_val = 1;

    while ((max / place_val) > 0)
    {
        // int range = (max - min) + 1;
        // printArray(arr, size);
        // printf("\n");

        int *freqArr = (int *)calloc(10, sizeof(int));

        for (int i = 0; i < size; i++)
        {   
            int currDigit = (arr[i] / place_val) % 10;
            freqArr[currDigit] += 1;
        }

        for (int i = 1; i < 10; i++)
        {
            freqArr[i] = freqArr[i - 1] + freqArr[i];
        } 
        

        int *outputArr = (int *)malloc(sizeof(int) * size);

        for (int i = size - 1; i >= 0; i--)
        {   
            int freqDigit = (arr[i] / place_val) % 10;
            outputArr[freqArr[freqDigit] - 1] = arr[i];
            freqArr[freqDigit]--;
        }

        for (int i = 0; i < size; i++)
            arr[i] = outputArr[i];

        place_val *= 10;

        free(freqArr);
        free(outputArr);
    }

    
}

int main()
{
    int arr[] = {5, 2, 8, 2, 1, 9, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n);

    radixSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}
