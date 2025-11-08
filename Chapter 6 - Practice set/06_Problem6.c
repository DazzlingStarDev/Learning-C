/*Write a program to print the value of a variable i by using “pointer to pointer” type
of variable.*/
#include <stdio.h>

int main(){
    int i =109;
    int* j = &i;
    int** c = &j;
    printf("The value of i is %d\n", *j);
    printf("The value of i is %d\n", **c);
    return 0;
}