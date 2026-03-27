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

int unstableCountingSort(int arr[], int size)
{
    // create a freq array
    int min = getMin(arr, size);
    int max = getMax(arr, size);
    int range = (max - min )+ 1;

    int *freqArr = (int *) calloc(range, sizeof(int));
    
    // count the freq of each value, increment the arr[arr[i]++]
    for (int i = 0; i < size; i++)
    freqArr[arr[i] - min]++;


    
    // move back to array based on freq (freq in freq array is index in output arr)
    int count = 0;
    for (int i = 0; i < range; i++)
    {
        
        while (freqArr[i] > 0)
        {
            arr[count++] = i + min;
            freqArr[i]--;
        }
    }

    free(freqArr);
}

void stableCountingSort(int arr[], int size)
{
    
    int min = getMin(arr, size);
    int max = getMax(arr, size);
    int range = (max - min )+ 1;
    // printf("Range: %d", range);
    int *freqArr = (int *)calloc(range, sizeof(int));
    
    for (int i = 0; i < size; i++)
    freqArr[arr[i] - min]++;
    
    //  cumulative sum the frequencies
    for (int i = 1; i < range; i++)
    freqArr[i] = freqArr[i - 1] + freqArr[i];
    
    // printArray(freqArr, max + 1);

    int *outputArr = (int *)malloc(sizeof(int) * size);

    // sort it here starting from the right2
    for (int i = size - 1; i >= 0; i--)
    {
        outputArr[freqArr[arr[i] - min] - 1] = arr[i];
        freqArr[arr[i]- min]--;
    }
    
    // place it back
    for (int i = 0; i < size; i++)
    arr[i] = outputArr[i];

    free(freqArr);
    free(outputArr);
}

int main()
{
    int arr[] = {5, 2, 8, 2, 1, 9, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n);

    unstableCountingSort(arr, n);
    // stableCountingSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}