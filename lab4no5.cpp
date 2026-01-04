#include <stdio.h>
int main() {
     char  a;
     int b;
     scanf("%c %d", &a, &b);
     for (int i = b; i > 0; i--) {
        printf("%c",a);
     }
    return 0;
}