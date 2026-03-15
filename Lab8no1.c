#include <stdio.h>

void addthree(int number[], int pos[][2], int n);

int main() {
    int number[5] = {20, 50, 100, 99, 9};
    int pos[3][2] = {
        {0, 5},
        {2, 10},
        {4, 1}
    };
    addthree(number, pos, 3);
    for(int i = 0; i < 5; i++) {
        printf("number[%d] : %d\n", i + 1, number[i]);
    }

    return 0;
}

void addthree(int number[], int pos[][2], int n) {
    int i, target_index, add_value;

    for(i = 0; i < n; i++) {
        target_index = pos[i][0];
        add_value = pos[i][1];
        number[target_index] = number[target_index] + add_value;
    }
}
