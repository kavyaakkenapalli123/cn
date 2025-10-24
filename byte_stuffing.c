#include<stdio.h>
#include<string.h>
#define FLAG 'F'
#define ESC 'E'
int main(){
    char input[100];
    char stuffed[100];
    int i=0,j=0;
    printf("enter data:");
    scanf("%s",input);
    stuffed[j++]=FLAG;
    while(input[i]!='/0'){
        if(input[i]==FLAG||input[i]==ESC){
            stuffed[j++]=ESC;
        }
        stuffed[j++]=input[i];
        i++;

    }
    stuffed[j++]=FLAG;
    stuffed[j]='/0';
    printf("stuffed data: %s\n", stuffed);
}


