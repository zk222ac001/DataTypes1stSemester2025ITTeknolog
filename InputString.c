#include <stdio.h>
#include <string.h>

int main(void) 
{
    // Declares an array of char called navn that can store up to 
    //49 characters plus the null terminator '\0' (which marks the end of a C string).
    char navn[50];
    // Prints the message "Intast dit navn: " to the console
    // This prompt tells the user what input is expected.
    printf("Enter your name: ");
    // Flushes the standard output buffer (stdout), 
    // making sure that the printed message appears immediately on the screen.
    // Normally, stdout in console programs is line-buffered, so without a newline \n, 
    // the text might not appear right away
    fflush(stdout);
    // .fgets() : reads a line of text from stdin (keyboard input) and stores it in navn.
    // .sizeof(navn) : ensures that no more than 49 characters are read, 
    // leaving space for the null terminator.
    // If the input is successfully read, fgets() returns a non-NULL pointer, so the if condition is true.
    // If an error occurs or end-of-file is reached, it returns NULL, and the code inside the if is skipped.
    if (fgets(navn, sizeof(navn), stdin) != NULL) 
    {
        // strcspn(navn, "\n") finds the position (index) of the first newline character \n in navn.
        // navn[that_position] = '\0'; replaces the newline with the null terminator.
        // This effectively removes the trailing newline character that fgets() stores when you press Enter.
        navn[strcspn(navn, "\n")] = '\0';
        printf("Hello %s!\n", navn);
    }
    return 0;
}
