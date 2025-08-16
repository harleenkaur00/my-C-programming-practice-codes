#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("enter four digits \n");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int greatest ;
    greatest = a;
    if (b>greatest)
        greatest=b;
    
    if (c>greatest)
        greatest=c;
    
    if(d>greatest)
      greatest=d;
    
    printf("the greatest is %d\n",greatest);
    return 0;
}