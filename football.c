// football.c
#include <stdio.h>

static void print_combinations(int score) {
    printf("Possible combinations of scoring plays for %d:\n", score);
    printf("TD+2  TD+1  TD   FG  Safety\n");
    printf("---------------------------\n");

    // 8 = TD + 2pt, 7 = TD + 1pt, 6 = TD, 3 = FG, 2 = Safety
    for (int td2 = 0; td2 <= score / 8; td2++) {
        for (int td1 = 0; td1 <= score / 7; td1++) {
            for (int td = 0; td <= score / 6; td++) {
                for (int fg = 0; fg <= score / 3; fg++) {
                    for (int s = 0; s <= score / 2; s++) {
                        int total = 8 * td2 + 7 * td1 + 6 * td + 3 * fg + 2 * s;
                        if (total == score) {
                            printf("%4d %5d %4d %4d %6d\n", td2, td1, td, fg, s);
                        }
                    }
                }
            }
        }
    }
    printf("\n");
}

int main(void) {
    int score;

    while (1) {
        printf("Enter an NFL score (enter 0 or 1 to stop): ");

        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            continue;
        }

        if (score < 2) {
            printf("Exiting.\n");
            break;
        }

        print_combinations(score);
    }

    return 0;
}