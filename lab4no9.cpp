#include <stdio.h>
int main() {
    int score[100000];
    int n = 0;
    while (1) {
        int t;
        scanf("%d", &t);
        if (t == -1) {
            break;
        } else {
            score[n] = t;
            n++;
        }

    }
    for (int i = 0; i < n; i++) {
        if (score[i] >= 68) {
            if (score[i] >= 85) {
                printf("%d(A)\n", score[i]);
            } else if (score[i] >= 75) {
                printf("%d(B)\n", score[i]);
            } else if (score[i] >= 68) {
                printf("%d(C)\n", score[i]);
            }

        } else {
            if (score[i] >= 50) {
                printf("%d(D)\n", score[i]);
            } else {
                printf("%d(F)\n", score[i]);
            }

        }

    }


    return 0;
}