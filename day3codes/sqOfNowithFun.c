#include<stdio.h>
int square (int s);
int main (){
    int n,result;
    printf(" Enter a num: ");
    scanf("%d",&n);
    result = square(n);
    printf("the square of %d  is %d\n",n,result);
    return 0 ;
}
int square (int s){
    return s * s;
}

