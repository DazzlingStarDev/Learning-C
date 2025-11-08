#include <stdio.h>

int main(){
    for (int i = 0; i < 10; i++)
    {
        if(i==5){
            //break;//exit the loop
            continue;//skip this ilteration now
        }
        printf("The value of i is %d\n", i);
    }
    printf("The for loop is done\n");
    printf("5 is skipped");
    
    return 0;
}