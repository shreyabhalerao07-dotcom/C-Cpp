#include <stdio.h>

int main() {
    int num, sum = 0;

    printf("Enter a five-digit number: ");
    scanf("%d", &num);

    if (num < 10000 || num > 99999) {
        printf("Invalid input. Please enter a five-digit number.\n");
    } else {
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        printf("The sum of the digits is: %d\n", sum);
    }

    return 0;
}




