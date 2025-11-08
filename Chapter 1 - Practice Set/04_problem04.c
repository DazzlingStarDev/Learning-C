#include <stdio.h>

int main(){
    float P, R, T;
    printf("Enter Principle Amount\n");
    scanf("%f", &P);

    printf("Enter Rate of Interest\n");
    scanf("%f", &R);

    printf("Enter Time In Years\n");
    scanf("%f", &T);

    printf("The simple interest is %f\n", (P*R*T)/100);
    return 0;
}