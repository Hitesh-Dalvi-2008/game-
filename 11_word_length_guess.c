#include <stdio.h>
#include <string.h>

int main(void) {
    puts("Hitesh Dalvi");
    char word[] = "computer";
    int g, n = (int)strlen(word);
    printf("Guess the word length: ");
    scanf("%d", &g);
    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");
    return 0;
}
