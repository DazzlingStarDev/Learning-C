#include <stdio.h>

int main(){
    char ch;
    printf("enter charecter\n");
    scanf("%c", &ch);
    if(ch >= 97 && ch <= 122){
        printf("This charecter is lowercase\n");
    }
    else
    {
        printf("This charecter is not lowercase\n");
    }
    
    return 0;
}