#include <stdio.h>


    void good_morning();//function prototype
    void good_afternoon();//function prototype
    void good_evening();//function prototype
    void good_morning(){
        printf("good Morning\n");// function definitio
    }
    void good_afternoon(){
        printf("good afternoon\n");// function definitio
    }
    void good_evening(){
        printf("good evening\n");// function definitio
    }
    

int main(){
    good_morning();//function call
    good_afternoon();//function call
    good_evening();//function call
    return 0;
}