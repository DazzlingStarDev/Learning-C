#include <stdio.h>

int main(){
    
    if(1){
        printf("This if is executed\n");
    }
    if (2345){
        printf("This if is also executed\n");
    }   
    if (2.34){
        printf("This if is also executed\n");
    }   
    if ('c'){
        printf("This char if is also executed\n");
    }   
    if (0){
        printf("I am 0 am not executed\n");
    }   
    return 0;
}