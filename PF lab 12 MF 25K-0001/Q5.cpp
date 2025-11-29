#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char s1[50], s2[50];
    
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    int size = strlen(s1) + strlen(s2) + 1;
    char *result = (char*)malloc(size * sizeof(char));

    strcpy(result, s1);
    strcat(result, s2);

    printf("Concatenated Result: %s\n", result);

    free(result);
    return 0;
}
