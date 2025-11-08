#include <stdio.h>

int main(){
    //int st[]={'a','b','c','\0'};
   // printf("First string %c\n", st[0]);
   char st[]="abc" ;//same as int st[]={'a','b','c','\0'};
   for (int i = 0; i < 3; i++)
   {
    printf("THE STRING IS %c\n", st[i]);
    
   }
   printf("%s\n", st);
   
    
    return 0;
}