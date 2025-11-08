#include <stdio.h>

int sum(int, int);//function prototype

//function definition
int sum(int x, int y){
    printf("The sum is %d\n", x+y);
    return x+y;
}
int main(){


    int a = 12;
    int b = 14;
     //int c = a+b;
     //printf("%d\n",c);
     sum(a,b);//function call

     int a1 = 2;
    int b1 = 1;
     //int c1 = a1+b1;
     //printf("%d\n",c1);
     sum(a1,b1);//function call

     int a2 = 20;
     int b2 = 30;
     //int c2 = a2 + b2;
     //printf("%d\n", c2);
     sum(a2,b2);//function call
    return 0;
}