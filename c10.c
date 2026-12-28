#include <stdio.h>
#include <stdlib.h>

void bubbleSortDescending(int arr[], int n) {
    int i, j, temp, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            // Swap if the current element is smaller than the next element
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        // Stop early if the array is already sorted
        if (swapped == 0) {
            break;
        }
    }
}

int main() {
    int n, i;
    int *ages;

    // Read the number of residents
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    ages = (int *)malloc(n * sizeof(int));
    if (ages == NULL) {
        return 1;
    }

    // Read the ages
    for (i = 0; i < n; i++) {
        scanf("%d", &ages[i]);
    }

    // Sort in descending order
    bubbleSortDescending(ages, n);

    // Print the sorted ages separated by spaces
    for (i = 0; i < n; i++) {
        printf("%d", ages[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    free(ages);
    return 0;
}

