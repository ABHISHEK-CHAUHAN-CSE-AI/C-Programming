#include <stdio.h>
#include <ctype.h>

int main() {
    char text[500];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0, others = 0;

    printf("Enter a string: ");
    if (!fgets(text, sizeof(text), stdin)) {
        return 1;
    }

    for (int i = 0; text[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)text[i];
        if (ch == '\n') {
            continue;
        }
        if (isalpha(ch)) {
            char lower = (char)tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' ||
                lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (isdigit(ch)) {
            digits++;
        } else if (isspace(ch)) {
            spaces++;
        } else {
            others++;
        }
    }

    printf("\nSummary:\n");
    printf("Vowels     : %d\n", vowels);
    printf("Consonants : %d\n", consonants);
    printf("Digits     : %d\n", digits);
    printf("Spaces     : %d\n", spaces);
    printf("Other chars: %d\n", others);

    return 0;
}
