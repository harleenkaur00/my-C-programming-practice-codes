#include<stdio.h>
int max(int a, int b);
int main(){
    int a,b,result;
    printf("enter  a num : ");
    scanf("%d",&a);
    printf("enter another number : ");
    scanf ("%d",&b);
    result =max(a, b);
    printf ("Max of two given num is %d\n",result);
    return 0 ;
}
int max(int a, int b){
    if (a>b){
        return a;
    }
    else{
        return b;
    }
    
}
