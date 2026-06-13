#include<stdio.h>
int main(){
    int i = 5;
    i= 1,2,3; //priority for the values assigned to any variable is given from left to right
    printf("%d",i);
    return 0;
}