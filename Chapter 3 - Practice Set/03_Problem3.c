#include <stdio.h>

int main(){
    int year;
    printf("Enter the year\n");
    scanf("%d", &year);
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
        printf("The year entered is leap year\n");
    }
    else{
        printf("The year is not a leap year hence a normal year\n");
    }
    return 0;
}
/*Write a program to find whether a year entered by the user is a leap year or not.
Take year as an input from the user.*/