#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char sentence[256];
    int letters = 0;
    int words = 0;
    int in_word = 0; // 0: kelime disinda, 1: kelime icinde

    printf("Enter a sentence: ");
    if (fgets(sentence, sizeof sentence, stdin) != NULL) {
        sentence[strcspn(sentence, "\n")] = '\0';

        for (int i = 0; sentence[i] != '\0'; i++) {
            unsigned char ch = (unsigned char)sentence[i];

            if (isalpha(ch)) {
                letters++;
            }

            if (!isspace(ch) && in_word == 0) {
                words++;
                in_word = 1;
            } else if (isspace(ch)) {
                in_word = 0;
            }
        }

        printf("Words: %d\n", words);
        printf("Letters: %d\n", letters);
    }

    return 0;
}
