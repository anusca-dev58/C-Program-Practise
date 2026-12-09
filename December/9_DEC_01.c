// Write a program to calculate Area Of Rectangle
#include<stdio.h>

int main(){
    int length,bredth;
    printf("Enter Length Of A Rectangle = ");
    scanf("%d",&length);
    printf("Enter Bredth Of A Rectangle = ");
    scanf("%d",&bredth);
    double area = length * bredth;
    printf("Area Of The Rectangle = %.2lf",area);
    return 0;
}