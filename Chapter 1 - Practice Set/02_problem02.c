#include <stdio.h>

int main(){
    int r, h;
    printf("Enter Radius\n");
    scanf("%d", &r);

    printf("Enter Height\n");
    scanf("%d", &h);
    
    printf("The area of circle with radius %d is %f\n", r, 3.14*r*r);
    printf("The vol of the cylinder with radius %d and height %d is %f", r, h, 3.14*r*r*h);
    return 0;
}