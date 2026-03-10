#include <stdio.h>
#include <string.h>

int main(void) {
    char firstandlast[30];
    int size;
    printf("What is your full name: ");
    fgets(firstandlast, sizeof(firstandlast), stdin);
    size = strlen(firstandlast);
    firstandlast[size-1]= '\0'; //removes the "enter" that was inputed when entering the name
    printf("%s, I hardly know her.\n", firstandlast);
    size = strlen(firstandlast);
    printf("Your name is %d characters long.\n", size);
    printf("The first letter of your full name is %c\n", firstandlast[0]);
    if (strlen(firstandlast) > 0) {
        size_t len = strlen(firstandlast);
        char last = firstandlast[len - 1];
        printf("The last letter of your full name is %c\n", last);
    }
    if (strcmp(firstandlast,"Theoron") == 0) { //Cannot do "name == name" on C, but it'll work in other coding languages
        printf("Well you must have gotten your name right, %s\n", firstandlast);
    }
    else {
        printf("This cannot be your real name");
    }
    char copiedname[sizeof(firstandlast)];
    strcpy(copiedname, firstandlast);
    printf("Original name, %s\n", firstandlast);
    printf("Copied name, %s\n", copiedname);
    char newWord[30];
    printf("Please enter a new word(s) to add to your name: ");
    fgets(newWord, sizeof(newWord), stdin);
    char newName[200];
    strcpy(newName, firstandlast);
    strcat(newName, " ");
    strcat(newName, newWord);
    printf("Your name is now %s\n", newName);
    return 0;
}