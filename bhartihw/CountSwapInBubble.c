#include <stdio.h>

int countBubbleSortSwaps(int arr[], int n) {
    int swapCount = 0;
    int temp;
    int swapped;

    for (int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                
                swapCount++;
                swapped = 1;
            }
        }
        
        if (swapped == 0) {
            break;
        }
    }
    return swapCount;
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    int totalSwaps = countBubbleSortSwaps(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nTotal swaps: %d\n", totalSwaps);

    return 0;
}
