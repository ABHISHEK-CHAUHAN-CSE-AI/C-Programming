#include <stdio.h>
#include <ctype.h>

void caesarCipher(char *text, int shift) {
    shift = ((shift % 26) + 26) % 26;

    for (int i = 0; text[i] != '\0'; i++) {
        if (isupper((unsigned char)text[i])) {
            text[i] = (char)('A' + (text[i] - 'A' + shift) % 26);
        } else if (islower((unsigned char)text[i])) {
            text[i] = (char)('a' + (text[i] - 'a' + shift) % 26);
        }
    }
}

int main() {
    char message[500];
    int shift, choice;

    printf("Enter your message: ");
    if (!fgets(message, sizeof(message), stdin)) {
        return 1;
    }

    printf("Enter shift key (integer): ");
    if (scanf("%d", &shift) != 1) {
        printf("Invalid shift key.\n");
        return 1;
    }

    printf("1. Encrypt\n2. Decrypt\nChoice: ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    if (choice == 2) {
        shift = -shift;
    }

    caesarCipher(message, shift);
    printf("\nResult: %s", message);

    return 0;
}
