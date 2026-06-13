#include<stdio.h>
int main() {
    int x;
    printf("enter a no. ");
    scanf("%d", &x);
    printf("%d\n", x>9 && x<100);
    return 0;
}