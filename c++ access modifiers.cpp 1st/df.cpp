#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[1000]; // Declare a string with a reasonable size
    printf("Enter a string: ");
    scanf("%s", s); // Read the input string (no spaces)

    for (int i = 0; i < strlen(s); i++) {
        char ch = s[i];

        if ('A' <= ch && ch <= 'Z') {
            // Convert uppercase to lowercase
            ch = tolower(ch);
        } else if ('a' <= ch && ch <= 'z') {
            // Convert lowercase to uppercase
            ch = toupper(ch);
        } else if (ch == ',') {
            // Replace comma with a space
            ch = ' ';
        }

        s[i] = ch; // Update the character in the string
    }

    printf("Transformed string: %s\n", s);

    return 0;
}
