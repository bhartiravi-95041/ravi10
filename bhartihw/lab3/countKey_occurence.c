#include <stdio.h>

int countKey(int arr[], int size, int key) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {10, 20, 30, 20, 40, 20};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 20;

    int result = countKey(arr, size, key);
    printf("Key %d occurs %d times.\n", key, result);

    return 0;
}
