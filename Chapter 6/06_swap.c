#include <stdio.h>
void swap(int* a, int* b);
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b =temp;
}
int main(){
    int a=6,b=8;
    swap(&a,&b);
    printf("The vlaue of a is %d and value of b is %d\n", a,b);
    return 0;
}