/*Write a function to calculate force of attraction on a body of mass ‘m’ exerted by
earth. Consider g = 9.8m/s*/
#include <stdio.h>
float force(float m);

float force(float m){

    return m*9.8;
}
int main(){
    float m;
    printf("Enter the mass\n");
    scanf("%f", &m);
    printf("The Force of attraction is %.2f\n", force(m));
    return 0;
}