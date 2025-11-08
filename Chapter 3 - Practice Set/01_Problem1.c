#include <stdio.h>

int main(){
    int marks1, marks2, marks3;
    printf("Enter marks 1: \n");
    scanf("%d", &marks1);
    printf("Enter marks 2: \n");
    scanf("%d", &marks2);
    printf("Enter marks 3: \n");
    scanf("%d", &marks3);
    printf("The marks are %d %d and %d\n", marks1, marks2, marks3);

    if (marks1<33 || marks2<33 || marks3<33){
        printf("You Failed bcz of less marks in individual subject(s)\n");
    }
    else if ((marks1 + marks2 + marks3)/3 <40) {
         printf("You Failed bcz of less overall perentage\n");
    }
    else
    {
        printf("You Passed!!\n");
    }
    
    return 0;
}
/*Write a program to determine whether a student has passed or failed. To pass, a
student requires a total of 40% and at least 33% in each subject. Assume there
are three subjects and take the marks as input from the user.
*/