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

void combSort(int arr[], int size)
{
    for (int gap = size; gap > 0; gap /= 1.3)
    {
        for (int i = 0; i < size - gap + 1; i++)
        {

            if (arr[i] > arr[i + gap])
            {
                int temp = arr[i];
                arr[i] = arr[i + gap];
                arr[i + gap] = temp;
            }
        }
    }
}



int main()
{
    int arr[] = {847, 219, 563, 901, 742, 386, 129, 654, 478, 235,
    891, 567, 312, 749, 423, 685, 197, 834, 526, 378,
    652, 914, 287, 539, 761, 408, 673, 195, 842, 316,
    729, 564, 401, 258, 937, 612, 485, 723, 349, 816,
    572, 294, 638, 451, 789, 326, 905, 547, 213, 869,
    734, 492, 165, 821, 376, 659, 128, 943, 587, 214,
    736, 459, 802, 351, 687, 425, 793, 518, 264, 839,
    476, 652, 391, 725, 148, 863, 537, 219, 694, 382,
    756, 429, 615, 873, 341, 708, 526, 194, 867, 453,
    782, 369, 641, 917, 284, 735, 498, 562, 901, 378
};

    int n = sizeof(arr) / sizeof(arr[0]);

    // for (int i = 0; i < n; i++) if (arr[i] == 219) printf("%d\n", i);

    printf("Unsorted array: ");
    printArray(arr, n);

    combSort(arr, n);

    printf("\nSorted array: ");
    printArray(arr, n);

    return 0;
}