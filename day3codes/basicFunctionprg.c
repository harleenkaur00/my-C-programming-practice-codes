#include <stdio.h>
float average(int a,int b,int c);
int main(){
    int x ,y,z;
    float result;
    printf("Enter the numbers og which you want to find average: \n ");
    scanf("%d \n%d \n %d \n ",&x,&y,&z);
    
    result = average(x,y,z);
    printf("The average of %d, %d, and %d is: %.2f\n", x,y,z, result);
    return 0;

}
float average(int a,int b,int c){
    return ( a+b+c)/3;}


