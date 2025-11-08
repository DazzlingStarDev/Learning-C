#include <stdio.h>
int count(int a[], int n){
    int no_of_pos = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i]>0)
        {
            no_of_pos++;
        }
        
    }
    return no_of_pos;
}
int main(){
    int arr[] = {1,22,34,-6,-7,3,-8,78,-10};
    printf("The no of positive int is %d", count(arr,9));
    return 0;
}