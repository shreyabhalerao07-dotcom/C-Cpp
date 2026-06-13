#include<stdio.h>
int main() {
    int x,y,z,sum;
    float avg;
    printf("enter 1st no: ");
    scanf("%d\n", &x);
    printf("enter 2nd no: ");
    scanf("%d\n", &y);
    printf("enter 3rd no: ");
    scanf("%d\n", &z);
    sum=x+y+z;
    avg=(float)sum/3;
    printf("sum of 3 nos: %d\n", &sum);
    printf("avg of 3 nos: %d\n", &avg);
    return 0;

}