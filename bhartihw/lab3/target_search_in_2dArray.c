#include <stdio.h>

int main() {
    int rows, cols, target, found = 0;

    
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int arr[rows][cols];

    
    printf("Enter the elements of the %dx%d array:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    
    printf("Enter the target element to search: ");
    scanf("%d", &target);

    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] == target) {
                printf("Target %d found at row %d, column %d (index [%d][%d]).\n", 
                       target, i + 1, j + 1, i, j);
                found = 1;
                break; 
            }
        }
        if (found == 1) {
            break; 
        }
    }

    
    if (found == 0) {
        printf("Target %d not found in the array.\n", target);
    }

    return 0;
}
