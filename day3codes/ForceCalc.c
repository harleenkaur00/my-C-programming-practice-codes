#include <stdio.h>
float  force (int f);
int main(){
    int f;
    printf("enter the value of mass : ");
    scanf("%d ",&f);
    float result = force(f);
    printf("the force on %d is %d ",f,result);
    return 0;
}
float force ( int f){
    return f*9.8;
}