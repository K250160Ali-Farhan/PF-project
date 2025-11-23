#include <stdio.h>
#include <stdlib.h>



int main(){
    // Welcome Texts:
    char welcomingText[100] = "Welcome, To the most advanced Text-to-Speech and vice-versa converter";
    char commandwelcomingText1[200];
    sprintf(commandwelcomingText1,"espeak -s 180 \"%s\"", welcomingText);
    system(commandwelcomingText1);

    char welcomingText2[100] = "Please proceed to the menu";
    char commandwelcomingText2[200];
    sprintf(commandwelcomingText2,"espeak -s 180 \"%s\"", welcomingText2);
    system(commandwelcomingText2);

    // Menu Design:
    printf("Enter \'1\' for: Text-to-Speech Converter \nEnter \'2\' for: Speech-to-Text Converter\nEnter \'3\' for: Greetings (Built-In) \nEnter \'4\' for: Motivational Quotes (Built-In)\n");
    int optionNumber;
    printf("Enter the Option Number below: \n");
    scanf("%d",&optionNumber);
    while(optionNumber<1 || optionNumber>4){
        printf("Enter the Option Number in the range of (1-4) below: \n");
        scanf("%d",&optionNumber);
    }
    printf("%d", optionNumber);

    return 0;
}