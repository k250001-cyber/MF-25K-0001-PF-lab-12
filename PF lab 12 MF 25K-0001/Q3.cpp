#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    float marks;
};

int main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *s = (struct Student*)malloc(n * sizeof(struct Student));

    for(i = 0; i < n; i++) {
        printf("Enter name and marks for student %d: ", i + 1);
        scanf("%s %f", s[i].name, &s[i].marks);
    }

    printf("Students with more than 75 marks:\n");
    for(i = 0; i < n; i++) {
        if(s[i].marks > 75) {
            printf("%s\n", s[i].name);
        }
    }

    free(s);
    return 0;
}
