#include <stdio.h>

int main(){
    int a = 15;
    int b;
    printf("Enter the number to check\n");
    scanf("%d", &b);
    float c = (float)(b%a);
    printf("The value of remainder is %f", c);
    return 0;
}