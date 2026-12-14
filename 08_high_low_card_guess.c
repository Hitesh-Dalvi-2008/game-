#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    puts("Hitesh Dalvi");
    int a, b, p;
    srand((unsigned)time(NULL));
    a = rand() % 13 + 1;
    b = rand() % 13 + 1;
    printf("Card %d. 1 Higher, 2 Lower: ", a);
    if (scanf("%d", &p) != 1 || (p != 1 && p != 2)) {
        puts("Invalid");
        return 0;
    }
    printf("Next card: %d\n", b);
    if (a == b) puts("Tie");
    else if ((p == 1 && b > a) || (p == 2 && b < a)) puts("You win");
    else puts("You lose");
    return 0;
}
