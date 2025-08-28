#include<stdio.h>
int fact(int n);
int main(){
    int n;
    printf(" enter a num: ");
    scanf("%d",&n);
    printf("fact of %d is %d ",n , fact(n));
    return 0 ;
}
int fact(int n ){
    int f =1;
    for( int i =1 ; i<= n; i++){
        f *= i;
    }
    return f ;
}