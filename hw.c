#include<stdio.h>
int main(){
    int n;
    printf("enter no.: ");
    scanf("%d", &n);
    if(n>=1){
        printf("Natural Number");
    }else{
        printf("Not a Natural Number");
    }
    return 0;
}