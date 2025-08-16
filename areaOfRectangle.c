//program to calculate the area of rectangle
#include<stdio.h>
int main(){
    //2*(l+b)=area of rectangle 
    int length;
    int width;
    printf("Enter length of rectangle\n");
    scanf("%d",&length);
    printf("Enter width of rectangle\n");
    scanf("%d",&width);
    int area;
    area=2*(length+width);
    printf("The area of rectangle is%d",area);
    return 0;
}