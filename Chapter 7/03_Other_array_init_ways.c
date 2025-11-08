#include <stdio.h>

int main(){
    int cgpa[3] ={9, 8, 8};// one integer takes 4 bytes
    // we dont always need to wi=rite 3 in the box
    for (int i = 0; i < 3; i++)
    {
        printf("The value of array at index %d is %d\n", i, cgpa[i]);
    }
    
    return 0;
}