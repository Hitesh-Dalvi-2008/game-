#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    puts("Hitesh Dalvi");
    int pick, roll;
    srand((unsigned)time(NULL));
    printf("1 Low (1-3), 2 High (4-6): ");
    if (scanf("%d", &pick) != 1 || (pick != 1 && pick != 2)) {
        puts("Invalid");
        return 0;
    }
    roll = rand() % 6 + 1;
    printf("Die: %d\n", roll);
    if ((pick == 1 && roll <= 3) || (pick == 2 && roll >= 4)) puts("You win");
    else puts("Try again");
    return 0;
}
