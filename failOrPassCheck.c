#include<stdio.h>
int main(){
    int maths;
    printf("enter the marks of maths\n");
    scanf("%d",&maths);
    float math_perc = (maths / 100.0) * 100;

    int chemistry;
    printf("enter the marks of chemistry\n");
    scanf("%d",&chemistry);
    float chem_perc = (chemistry / 100.0) * 100;

    int physics;
    printf("enter the marks of physics\n");
    scanf("%d",&physics);
    float phy_perc = (physics / 100.0) * 100;

    int total;
    total=maths+chemistry+physics;
    printf("total marks = %d\n",total);
    float total_perc;
    total_perc = (total/300.0) *100;
    if(total_perc >= 40 && math_perc >= 33 && chem_perc >= 33 && phy_perc >= 33){
        printf("you have passed successfully\n");
    }
    else{
        printf("sorry try again next year\n");

    }
    return 0;
}