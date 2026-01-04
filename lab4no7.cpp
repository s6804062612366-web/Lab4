#include <stdio.h>
int main() {
    char  a;
    int b,c;
    scanf("%c %d %d", &a, &b, &c);
    for (int i = c; i > 0; i--) {
        for (int j = b; j > 0; j--) 
            printf("%c", a);
        printf("\n");
        
        
    }
    return 0;
}