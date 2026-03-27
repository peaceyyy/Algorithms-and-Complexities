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
typedef struct
{
    int *data;
    int count;
} Bucket;

int bucketSort(int arr[], int size)
{
    if (size <= 0)
        return 0;

    int bucketCount = size;
    int max = getMax(arr, size);
    int min = getMin(arr, size);

    // 1. Allocate the array of Bucket structs (
    Bucket *buckets = (Bucket *)calloc(bucketCount, sizeof(Bucket));

    // 2. Initialize each bucket's internal array
    for (int i = 0; i < bucketCount; i++)
    {
        buckets[i].data = (int *)calloc(size, sizeof(int));
        buckets[i].count = 0;
    }

    // 3. Scatter Pass
    for (int i = 0; i < size; i++)
    {
        int bucketNdx = ((arr[i] - min) * bucketCount) / (max - min + 1);
        buckets[bucketNdx].data[buckets[bucketNdx].count++] = arr[i];
    }

    // 4. Loop through buckets[i] and sort buckets[i].data from index 0 to brackets[i].count-1
    for (int i = 0; i < bucketCount; i++)
    {
        for (int j = 0; j < buckets[i].count; j++)
        {
            int key = buckets[i].data[j], k = j - 1;
            while (k >= 0 && buckets[i].data[k] > key)
            {
                buckets[i].data[k + 1] = buckets[i].data[k];
                k--;
            }

            buckets[i].data[k + 1] = key;
        }
    }

    //  5.  Loop through all buckets and copy the numbers back sequentially to 'arr'
    int originalArrCount = 0;

    for (int i = 0; i < bucketCount; i++)
    {
        for (int j = 0; j < buckets[i].count; j++)
        {
            arr[originalArrCount++] = buckets[i].data[j];
        }
    }

    for (int i = 0; i < bucketCount; i++)
    {
        free(buckets[i].data);
    }
    free(buckets);

    return 0;
}

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 64, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: ");
    printArray(arr, n);

    bucketSort(arr, n);

    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}