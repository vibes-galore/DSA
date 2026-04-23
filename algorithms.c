#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int linearSearch(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return i;
        }
    }
    return -1;
}

int binarySearch(int arr[], int size, int key)
{
    int low = 0, high = size - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int hashingSearch(int hash[], int key)
{
    return hash[key];
}

int main()
{
    int arr[] = {10, 5, 8, 20, 15, 3, 7};
    int size = 7;

    int key, choice;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int hash[100] = {0};
    for (int i = 0; i < size; i++)
    {
        hash[arr[i]] = 1;
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    printf("\nMENU\n");
    printf("1. Linear Search\n");
    printf("2. Binary Search\n");
    printf("3. Hashing\n");
    printf("4. Compare All\n");
    scanf("%d", &choice);

    clock_t start, end;
    double time_taken;

    switch (choice)
    {

    case 1:
        start = clock();

        int result1 = linearSearch(arr, size, key);

        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("Result: %d\n", result1);
        printf("Time taken: %f seconds\n", time_taken);
        break;

    case 2:
        start = clock();

        int result2 = binarySearch(arr, size, key);

        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("Result: %d\n", result2);
        printf("Time taken: %f seconds\n", time_taken);
        break;

    case 3:
        start = clock();

        int found = hashingSearch(hash, key);

        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("Found: %d\n", found);
        printf("Time taken: %f seconds\n", time_taken);
        break;

    case 4:
    {
        start = clock();
        linearSearch(arr, size, key);
        end = clock();
        double linearTime = ((double)(end - start)) / CLOCKS_PER_SEC;

        start = clock();
        binarySearch(arr, size, key);
        end = clock();
        double binaryTime = ((double)(end - start)) / CLOCKS_PER_SEC;

        start = clock();
        hashingSearch(hash, key);
        end = clock();
        double hashTime = ((double)(end - start)) / CLOCKS_PER_SEC;

        printf("\n--- Comparison ---\n");
        printf("Linear Search: %f seconds\n", linearTime);
        printf("Binary Search: %f seconds\n", binaryTime);
        printf("Hashing: %f seconds\n", hashTime);
        break;
    }

    default:
        printf("Invalid choice\n");
    }

    return 0;
}