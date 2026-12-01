#include <stdio.h>

int findMajorityElement(int arr[], int n) {
    int candidate = -1;
    int count = 0;

   
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = arr[i];
            count = 1;
        } else if (arr[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }
    count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        }
    }

    if (count > n / 2) {
        return candidate;
    }
    return -1; 
}

int main() {
    int arr[] = {1, 1, 2, 1, 3, 5, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = findMajorityElement(arr, n);

    if (result != -1) {
        printf("Majority Element: %d\n", result);
    } else {
        printf("No Majority Element\n");
    }

    return 0;
}
