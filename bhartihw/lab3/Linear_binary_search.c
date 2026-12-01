#include <stdio.h>

int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    int arr[] = {24, 10, 56, 12, 89, 34};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 12;

    int result = linearSearch(arr, n, target);

    if (result != -1) {
        printf("Linear Search: Element %d found at index %d\n", target, result);
    } else {
        printf("Linear Search: Element %d not found\n", target);
    }

    return 0;
}
