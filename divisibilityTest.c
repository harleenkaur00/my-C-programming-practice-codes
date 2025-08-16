#include<stdio.h>
int main(){
    int number;
    printf("enter a number to whose you want to check devisiblity\n");
    scanf("%d",&number);
    int divisible;
    printf("enter a no with which you want to check divisibility\n");
    scanf("%d",&divisible);
    int divisibility;
    divisibility=number/divisible;
    if(divisibility == 0){
        printf("the %d is divisible by %d \n",number,divisible);

    }
    else{
        printf("no divisibilty detected\n");
    }
    return 0;
}