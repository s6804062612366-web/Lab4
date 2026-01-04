#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int score[n];
    for (int i = n; i > 0; i--) {
        scanf("%d",&score[i]);
    }
    for (int i = n; i >0; i--) {
        if (score[i] >= 68) {
            if (score[i] >= 85) {
                printf("%d(A)\n",score[i]);
            } else if (score[i] >= 75) {
                printf("%d(B)\n",score[i]);
            } else if (score[i] >= 68) {
                printf("%d(C)\n",score[i]);
            }

        } else {
            if (score[i] >= 50) {
                printf("%d(D)\n",score[i]);
            } else {
                printf("%d(F)\n",score[i]);
            }

        }

    }
    
    return 0;
}