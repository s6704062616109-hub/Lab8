#include <stdio.h>

char keys[10] = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};
int checkscore(char std[]);
int countCorrectQ1(char allAns[8][10]);
void findHardestQuestion(char allAns[8][10]);

int main() {
    int i;
    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'},
        {'D','B','A','B','C','A','E','E','A','D'},
        {'E','D','D','A','C','B','E','E','A','D'},
        {'C','B','A','E','D','C','E','E','A','D'},
        {'A','B','D','C','C','D','E','E','A','D'},
        {'B','B','E','C','C','D','E','E','A','D'},
        {'B','B','A','C','C','D','E','E','A','D'},
        {'E','B','E','C','C','D','E','E','A','D'}
    };
    for (i = 0; i < 8; i++) {
        printf("std %d => %d\n", (i + 1), checkscore(ans[i]));
    }
    //printf("\nTotal students who answered Q1 correctly: %d\n", countCorrectQ1(ans));
    findHardestQuestion(ans);

    return 0;
}
int checkscore(char std[]) {
    int score = 0;
    for (int j = 0; j < 10; j++) if (std[j] == keys[j]) score++;
    return score;
}

int countCorrectQ1(char allAns[8][10]) {
    int count = 0;
    for (int i = 0; i < 8; i++) if (allAns[i][0] == keys[0]) count++;
    return count;
}
void findHardestQuestion(char allAns[8][10]) {
    int correctPerQuiz[10] = {0};
    int i, j;
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 8; i++) {
            if (allAns[i][j] == keys[j]) {
                correctPerQuiz[j]++;
            }
        }
    }
    int minCorrect = correctPerQuiz[0];
    int hardestIdx = 0;

    for (j = 1; j < 10; j++) {
        if (correctPerQuiz[j] < minCorrect) {
            minCorrect = correctPerQuiz[j];
            hardestIdx = j;
        }
    }

    printf("hardest question : Q%d %d correct\n", hardestIdx + 1, minCorrect);
}
