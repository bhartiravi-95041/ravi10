#include <stdio.h>

void printPowerSet(int set[], int n) {
   unsigned int total_subsets = 1 << n;

    
    for (unsigned int mask = 0; mask < total_subsets; mask++) {
        printf("{ ");
        for (int j = 0; j < n; j++) {
            
            if (mask & (1 << j)) {
                printf("%d ", set[j]);
            }
        }
        printf("}\n");
    }
}

int main() {
    int set[] = {1, 2, 3};
    int n = sizeof(set) / sizeof(set[0]);

    printPowerSet(set, n);
    return 0;
}
