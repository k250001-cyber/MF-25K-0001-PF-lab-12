#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int n = 5;

    ptr = (int*)calloc(n, sizeof(int));
    printf("Array initialized with calloc (should be 0): %d\n", ptr[0]);
    free(ptr);

    ptr = (int*)malloc(n * sizeof(int));
    ptr[0] = 100;
    printf("Same pointer reused with malloc: %d\n", ptr[0]);
    free(ptr);

    return 0;
}
