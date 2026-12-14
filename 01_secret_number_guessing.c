#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    puts("Hitesh Dalvi");
    int target, guess, tries = 0;
    srand((unsigned)time(NULL));
    target = rand() % 20 + 1;
    puts("Guess a number from 1 to 20");
    while (1) {
        printf("Guess: ");
        if (scanf("%d", &guess) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            if (ch == EOF) return 0;
            puts("Invalid input, enter a number.");
            continue;
        }
        tries++;
        if (guess < target) puts("Too low");
        else if (guess > target) puts("Too high");
        else break;
    }
    printf("Correct in %d attempts!\n", tries);
    return 0;
}
