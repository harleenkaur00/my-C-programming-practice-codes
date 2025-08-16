#include<stdio.h>
int main(){
    int r;
    float pie = 3.14;
    printf("enter the radius of circle\n");
    scanf("%d",&r);
    int area;
    area = pie*r*r;
    printf("the area of circle is%d",area);
    return 0;
}