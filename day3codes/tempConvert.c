#include <stdio.h>
int fara(int f);
int main(){
    int a;
    printf("enter the temp  in celcius : ");
    scanf("%d",&a);
    int f = fara(a);
    printf("the coversion of %d celcius is %d faraheint ",a, f);
    return 0;
}
int fara (int f){
    return (f*9/5)+32;
}
