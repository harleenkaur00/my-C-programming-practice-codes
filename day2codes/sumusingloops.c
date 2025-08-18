#include<stdio.h>
int main(){
    int n,sum=0 ;
    printf("enter the num of natural numbers you want the sum;\n");
    scanf("%d",&n);
    for(int a=1;a<=n;a++){
        sum = sum + a;
    }
    printf("the sum is %d\n",sum);
    return 0;
}
#include<stdio.h>
int main(){
    int n;
    printf("enter the num of natural numbers you want the sum;\n");
    scanf("%d",&n);
    int sum =0;
    int a =1;
    while(a<=n){
        sum = sum+a;
        a++;
    }
    printf("the sum is %d\n",sum);
    return 0;
}
#include<stdio.h>
int main(){
    int n;
    printf("enter the num of natural numbers you want the sum;\n");
    scanf("%d",&n);
    int sum = 0;
    int a=1;
    do{sum = sum+a;
    a++;}
    while(a<=n);
    
    printf("the sum is %d\n",sum);
    return 0;
}