#include <stdio.h>

int main(){
    int a = 12;
    int b = 6;
    int c = a + b;
    printf("The value of a is %d and value of b is %d and theirs sum is %d\n", a, b, c);
    // Modulus operator is used to get the remainder
    printf("Remainder when a is divided by b is %d\n", a%b);

    // This does not work for exponentiation in c
    //int d = a^b;
    
    return 0;
}