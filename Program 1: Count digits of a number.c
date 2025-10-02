#include <stdio.h>

void main() {
    int n, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(; n != 0; n /= 10) {
        count++;
    }

    printf("Number of digits is %d\n", count);
}
