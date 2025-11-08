/*Write a program having a variable ‘i’. Print the address of ‘i’. Pass this variable to
a function and print its address. Are these addresses same? Why?*/
#include <stdio.h>

int pass(int* i);
int pass(int* i){
    printf("The value of  i is in function is %d\n", *i);
    printf("The adress of i is %u\n", i);
}
int main(){
    int i =10;
    int* a = &i;
    printf("The adress of i before passing %u\n", a);
    pass(a);
    return 0;
}
