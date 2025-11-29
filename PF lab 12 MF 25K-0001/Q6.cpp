#include <stdio.h>

int sumDigits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sumDigits(n / 10);
}

int digitalRoot(int n) {
    int sum = sumDigits(n);
    if (sum < 10) return sum;
    return digitalRoot(sum);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Digital Root: %d\n", digitalRoot(num));
    return 0;
}
