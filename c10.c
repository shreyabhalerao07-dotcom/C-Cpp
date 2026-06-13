#include<stdio.h>
int main(){
    int i=0;
    while(i++){
        printf("Loop");
        if(i==3)
        break; //the condition is while(i++), the expression is post incremented variable so when it is applied for first time the condition will be false because while(0)
    }
    return 0;
}