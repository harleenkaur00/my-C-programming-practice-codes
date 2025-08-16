#include<stdio.h>
int main(){
    int principal;
    int rate;
    int years;
    printf("Enter principal amount\n");
   scanf("%d",&principal);
    printf("Enter rate amount\n");
    scanf("%d",&rate);
    printf("Enter timing in years\n");
    scanf("%d",&years);
    int interest;
    interest=principal*rate*years/100;
    printf("Calculated interest is %d",interest);

    return 0;
}