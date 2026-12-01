#include <stdio.h>

int main() {
    int num = 10;     
    int *ptr = &num;   

   
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void*)&num);
    
   
    printf("Address stored in ptr: %p\n", (void*)ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);

    
    *ptr = 25;
    printf("\nNew value of num after using pointer: %d\n", num);

    return 0;
}
