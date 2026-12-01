#include <stdio.h>

int main() {
    int arr[] = {1, 2, 4, 6, 10, 12, 14};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 7;

    int low = 0, high = n - 1;
    int floor_val = -1; // 

    
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == key) {
            floor_val = arr[mid];
            break;
        } else if (arr[mid] < key) {
            floor_val = arr[mid]; 
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (floor_val != -1)
        printf("Floor of %d is %d\n", key, floor_val);
    else
        printf("Floor of %d does not exist\n", key);

    return 0;
}
