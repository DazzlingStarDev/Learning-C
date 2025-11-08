#include <stdio.h>

int main(){
   // int length = 3;
   //int breadth = 6;
   int length, breadth;
   printf("Enter Length\n");
   scanf("%d", &length);

   printf("Enter Breadth\n");
   scanf("%d", &breadth);

    printf("The area of this rectangle is %d", length*breadth);
    return 0;
}