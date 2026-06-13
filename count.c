#include<stdio.h>
int main(){
    char str[20];
    printf("Enter a string:");
    scanf("%s",str);
    int count=0;
    for(int i=0;str[i]!='\0';i++){
        count++;
    }
    printf("Length of the string is %d",count);
    return 0;

}