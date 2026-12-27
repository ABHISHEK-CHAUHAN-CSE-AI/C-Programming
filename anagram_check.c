#include <stdio.h>
#include <ctype.h>
#include <string.h>

void countLetters(const char *str, int freq[26]) {
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (isalpha(ch)) {
            freq[tolower(ch) - 'a']++;
        }
    }
}

int main() {
    char s1[300], s2[300];
    int freq1[26] = {0}, freq2[26] = {0};

    printf("Enter first string: ");
    if (!fgets(s1, sizeof(s1), stdin)) {
        return 1;
    }

    printf("Enter second string: ");
    if (!fgets(s2, sizeof(s2), stdin)) {
        return 1;
    }

    countLetters(s1, freq1);
    countLetters(s2, freq2);

    for (int i = 0; i < 26; i++) {
        if (freq1[i] != freq2[i]) {
            printf("Not anagrams.\n");
            return 0;
        }
    }

    printf("The strings are anagrams.\n");
    return 0;
}
