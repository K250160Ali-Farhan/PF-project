#include <stdio.h>
#include <stdlib.h>

int main(){
    // printf("Ali is the best \n");
    // system("espeak -v es -s 180 -p 5.0 \"Adios!\"");
    // system("espeak -v ur -s 190 \"Assalam u Alaikum\"");
    // system("espeak -v en \"Hello\"");
    // system("espeak \"Hello world\"");
    // system("espeak \"Ali is the best\"");
    // system("espeak \"Stating the obvious\"");


    char str[100];
    printf("Enter the text you wish the device could speak:\n");
    fgets(str,sizeof(str),stdin);
    
    char command[200];
    sprintf(command,"espeak \"%s\"", str);
    system(command);

    return 0;
}