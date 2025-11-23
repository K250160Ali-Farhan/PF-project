#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char text[100];
    char command[200];

    // Warm up espeak
    // system("espeak \"\"");

    while (1) {
        printf("Enter \"quit\" to quit the program\n");
        printf("Enter the text: \n");

        if (fgets(text, sizeof(text), stdin) == NULL) break;
        text[strcspn(text, "\n")] = '\0';

        if (strcmp(text, "quit") == 0) {
            system("espeak -s 190 \"Quitting the program\"");
            break;
        }

        sprintf(command, "espeak \"%s\"", text);
        system(command);
    }

    return 0;
}

