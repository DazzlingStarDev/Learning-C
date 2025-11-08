/*Write a program to calculate the factorial of a given number using a for loop*/
#include <stdio.h>

int main(){
   long long int product=1;
    int n;
    printf("Enter the number you want the factorial of\n");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        product *= i;
    }
    printf("The factorial of the number %d is %d\n", n, product);
    return 0;
}