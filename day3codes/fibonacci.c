#include<stdio.h>
int fibb(int n);
int main (){
    int n ;
    printf("enter the position :");
    scanf("%d",&n);
     int result =fibb(n);
     printf("the %dth fibonnaci num is : %d \n",n,result);
     return 0;
}
int fibb(int n){
    if (n==0){
        return 0;
    }
    else if (n==1){
        return 1 ;
    }
    else {
        return fibb(n-1) + fibb(n -2);
    }
}