// Write a function to convert Celsius temperature into Fahrenheit.
#include <stdio.h>
float converter(float a);

float converter(float a){
    return ((9*a)/5)+32;
}
int main(){
    float a = 37;
    printf("Temprature in celcius was %f and in farehnite is %.2f", a,converter(a));
    
    return 0;
}