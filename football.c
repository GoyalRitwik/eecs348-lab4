#include <stdio.h>

int main() {
    int score;

    while (1) {
        printf("Enter NFL score (less than 2 to quit): ");
        scanf("%d", &score);

        if (score < 2) {
            break;
        }

        printf("\nPossible combinations for score %d:\n", score);

        for (int td2 = 0; td2 * 8 <= score; td2++) {
            for (int td1 = 0; td1 * 7 <= score; td1++) {
                for (int td = 0; td * 6 <= score; td++) {
                    for (int fg = 0; fg * 3 <= score; fg++) {
                        for (int safety = 0; safety * 2 <= score; safety++) {

                            int total = td2*8 + td1*7 + td*6 + fg*3 + safety*2;

                            if (total == score) {
                                printf("TD+2: %d, TD+1: %d, TD: %d, FG: %d, Safety: %d\n",
                                       td2, td1, td, fg, safety);
                            }
                        }
                    }
                }
            }
        }

        printf("\n");
    }

    return 0;
}

