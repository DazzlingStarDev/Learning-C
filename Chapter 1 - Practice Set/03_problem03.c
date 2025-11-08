#include <stdio.h>

int main(){
    float c, f;
    printf("Enter temp in celcius\n");
    scanf("%f", &c);

    f=((9.0/5.0)*c) + 32;
    printf("The value in farhenhit is %f\n", f);
    
    return 0;
}