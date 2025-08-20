#include<stdio.h>
int main(){
    int n;
    printf("enter the no you want the factorial: \n");
    scanf("%d",&n);
    int fact =1;
    for(int s =1 ; s<=n ;s++){
        fact =fact*s;
    }
    printf("the factorial of %d is %d",n,fact);
    return 0;
    
}