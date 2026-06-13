#include<stdio.h>
int main(){
    char ch;
    printf("enter chracter: ");
    scanf("%c", &ch);
    if(ch>='A' && ch<='Z'){
        printf("upper case \n");

    }
    else if(ch>='a' && ch<='z'){
        printf("lower case\n");
    }
    else{
        printf("not english letter");
    }
    return
}
