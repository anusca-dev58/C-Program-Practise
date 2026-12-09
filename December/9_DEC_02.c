// Write a program to swap two numbers
#include<stdio.h>

int main(){
    int number_1,number_2;
    printf("Enter Two Numbers = ");
    scanf(" %d%d",&number_1,&number_2);
    number_1 ^= number_2 ;
    number_2 ^= number_1;
    number_1 ^= number_2;
    printf("Swaped Value = %d%d",number_1,number_2);
    return 0;
}
