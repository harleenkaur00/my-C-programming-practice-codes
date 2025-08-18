#include<stdio.h>
int main(){
    int n;
    printf("enter the num of natural number you want: \n");
    scanf("%d",&n);
    printf("The natural numbers are:\n");
    for(int a=1 ; a<=n ; a++){
        printf("%d\n",a);

    }
    return 0;
}