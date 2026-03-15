#include <stdio.h>

char keys[10] = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};

int checkscore(char std[]);
int countCorrectQ1(char allAns[8][10]);

int main() {
    int i;
    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'}, // 7
        {'D','B','A','B','C','A','E','E','A','D'}, // 6
        {'E','D','D','A','C','B','E','E','A','D'}, // 5
        {'C','B','A','E','D','C','E','E','A','D'}, // 4
        {'A','B','D','C','C','D','E','E','A','D'}, // 8
        {'B','B','E','C','C','D','E','E','A','D'}, // 7
        {'B','B','A','C','C','D','E','E','A','D'}, // 7
        {'E','B','E','C','C','D','E','E','A','D'}  // 7
    };
    for (i = 0; i < 8; i++) {
        printf("std %d => %d\n", (i + 1), checkscore(ans[i]));
    }
    int correctQ1 = countCorrectQ1(ans);
    printf("\nanswered correctly: %d\n", correctQ1);

    return 0;
}

int checkscore(char std[]) {
    int score = 0;
    int j;
    for (j = 0; j < 10; j++) {
        if (std[j] == keys[j]) {
            score++;
        }
    }
    return score;
}

int countCorrectQ1(char allAns[8][10]) {
    int count = 0;
    int i;
    for (i = 0; i < 8; i++) {
        if (allAns[i][0] == keys[0]) {
            count++;
        }
    }
    return count;
}
