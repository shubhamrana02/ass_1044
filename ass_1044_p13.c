


#include <stdio.h>

int main() {
    int n, i, num = 1;

    printf("Enter the  numbers : ");
    scanf("%d", &n);

    printf("First %d odd numbers are:\n", n);

    for(i = 1; i <= n; i++) {
        printf(" %d\n", num);
        num += 2; // Move to next odd number
    }

    return 0;
}
