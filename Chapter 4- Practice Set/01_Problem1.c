/**/
#include <stdio.h>

int main(){
    int n;
    printf("Enter the number u want the table of\n");
    scanf("%d", &n);
    for (int i = 0; i <= 10; i++)
    {
        printf("%d X %d = %d\n", n, i, n*i);
    }
    
    return 0;
}