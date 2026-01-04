#include <stdio.h>
int main() {
    int score[100000];
    int n = 0;
    int A=0,B=0,C=0,D=0,F=0;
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
                A++;
                printf("%d(A)\n", score[i]);
            } else if (score[i] >= 75) {
                B++;
                printf("%d(B)\n", score[i]);
            } else if (score[i] >= 68) {
                C++;
                printf("%d(C)\n", score[i]);
            }

        } else {
            if (score[i] >= 50) {
                D++;
                printf("%d(D)\n", score[i]);
            } else {
                F++;
                printf("%d(F)\n", score[i]);
            }

        }

    }
    printf("A(%d)\nB(%d)\nC(%d)\nD(%d)\nF(%d)\n",A,B,C,D,F);

    return 0;
}