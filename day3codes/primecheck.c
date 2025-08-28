#include<stdio.h>
int prime(int a);
int main(){
    int a  ;
    printf (" enter a number : ");
    scanf(" %d",&a);
    if (prime(a))
        printf("%d is a prime num \n ",a );
    else
        printf("%d is not a prime num \n", a);
    return 0;
}
int prime(int a){
    if(a<=1)
        return 0 ;
    for (int i =2 ;i<=a/2;i++){
        if (a % i == 0)
            return 0;
    }
    return 1;
}


