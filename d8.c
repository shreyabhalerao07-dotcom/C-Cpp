#include<stdio.h>
int main(){
    int i;
    i=(1,2,3); //priority for the values in brackets assigned to any variable is given from right to left
    printf("%d",i);
    return 0;
}