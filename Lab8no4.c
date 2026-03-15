#include <stdio.h>

int main() {
    int score[4];
    int top3[3];
    int i, j, max_idx;
    printf("Enter 4 scores: ");
    for (i = 0; i < 4; i++) {
        scanf("%d", &score[i]);
    }
    for (i = 0; i < 3; i++) {
        max_idx = 0;
        for (j = 0; j < 4; j++) {
            if (score[j] > score[max_idx]) {
                max_idx = j;
            }
        }
        top3[i] = score[max_idx];
        score[max_idx] = -1;
    }
    printf("Top 3 scores: %d %d %d\n", top3[0], top3[1], top3[2]);

    return 0;
}
