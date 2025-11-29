#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str = (char*)malloc(100 * sizeof(char));

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    printf("Reversed string: ");
    for(int i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    free(str);
    return 0;
}
