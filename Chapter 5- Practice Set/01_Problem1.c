//Write a program using function to find average of three numbers.
#include <stdio.h>
float average(float , float, float );

float average(float a, float b, float c){
    return (a+b+c)/3.0;
}
int main(){
    float a = 5, b=6,c=2;
    printf("The average of value %f, %f and %f is %f", a, b, c, average(a,b,c));
    return 0;
}