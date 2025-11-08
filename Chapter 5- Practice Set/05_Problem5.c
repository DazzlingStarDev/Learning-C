//Write a recursive function to calculate the sum of first ‘n’ natural numbers
#include <stdio.h>
int sum(int);
int sum(int n){
    if(n==1){
        return 1;
    }
    else if(n==0){
        return 0;
    }
    else{  

        return n + sum(n -1);
    }
}
int main(){
    int n = 10;

    printf("The sum of first n natural number is %d", sum(n));
    return 0;
}
// n =4 sn = 1+2+3+4
//n = 3 sn = 1+2+3
//n=5 sn= 1+2+3+4+5
//n=5 s(5)= s(n-1)+n
