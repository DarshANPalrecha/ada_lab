#include <stdio.h>
#include <time.h>

int partition(int a[], int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;

    while(i <= j)
    {
        while(a[i] <= pivot && i <= high)
            i++;

        while(a[j] > pivot)
            j--;

        if(i < j)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    int temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}

void quickSort(int a[], int low, int high)
{
    if(low < high)
    {
        int p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main()
{
    int n;
    int a[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    clock_t start, end;

    start = clock();

    quickSort(a, 0, n - 1);

    end = clock();

    printf("\nSorted array:\n");

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken =
    ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\n\nTime taken = %f seconds\n",
           time_taken);

    return 0;
}