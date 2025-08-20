#include<stdio.h>
int main(){
    int n;
    printf("enter the value until which you want multiple\n");
    scanf("%d",&n);
    int a;
    printf("enter the number of which you want the multiples\n");
    scanf("%d",&a);
    int sum=0;
    for (int i =1; i <= n; i++){
        int s =a*i ;
        sum=sum+s;
    }
    printf("the sum of all the multiplication table values of %d is %d\n",a,sum);
    return 0;
}