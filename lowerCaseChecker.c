#include<stdio.h>
int main(){
    char ch;
    printf("enter a charachter: \n");
    scanf("%c",&ch);
    if(ch<=122 && ch>=97){
        printf("the charchter given by you is in lower case");
    }
    else{
        printf("no lowercase");
    }
    return 0;
}