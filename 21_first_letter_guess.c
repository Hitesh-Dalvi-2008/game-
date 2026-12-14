#include <stdio.h>
#include <ctype.h>

int main(void) {
    puts("Hitesh Dalvi");
    char g;
    const char word[] = "elephant";
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    if (scanf(" %c", &g) == 1 && tolower((unsigned char)g) == word[0]) {
        printf("Correct! It is %s.\n", word);
    } else {
        printf("Not correct. It is %s.\n", word);
    }
    return 0;
}
