/*Write a program to print the address of a variable. Use this address to get the
value of the variable*/
#include <stdio.h>

int main(){
    int a = 90;
    int* j = &a;
    printf("The adress of a is %u\n", j);
    printf(" The value at adress %u is %d\n", j, *j);
    return 0;
}