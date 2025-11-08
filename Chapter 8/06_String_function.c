#include <stdio.h>
#include <string.h>
int main(){
    char st[]="Piyush";
    char a1[56]= "Piyush";
    char a2[56]=" Bhai";
    
    printf("%d\n", strlen(st));//string length
    
    char target[30];
    strcpy(target,st);//copy the string in target
    printf("%s %s\n", st,target);

    strcat(a1,a2);
    printf("%s\n", a1);
    
    int a = strcmp("far","joke");
    printf("%d\n",a);
    
    return 0;
}