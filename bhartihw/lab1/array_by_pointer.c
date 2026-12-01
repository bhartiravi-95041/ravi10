#include <stdio.h>

int main() {
    int arr[4] = {10, 20, 30, 40};
    int *ptr = arr; 

    
    printf("First element: %d\n", *ptr);        
    printf("Third element: %d\n", *(ptr + 2));  

    
    *(ptr + 1) = 25; 

    
    for (int i = 0; i < 4; i++) {
        printf("%d ", *ptr);
        ptr++; 
    }
    return 0;
}
