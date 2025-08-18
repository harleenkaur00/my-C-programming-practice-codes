#include<stdio.h>
int main(){
    int n;
    printf("which table you want to write? \n ");
    scanf("%d",&n);
    int a;
    for(a=10;a>=1;a--){
        printf("%d * %d = %d\n",n,a,n*a);
    }
    return 0;

}