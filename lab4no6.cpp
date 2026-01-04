#include <stdio.h>
int main() {
    char  a;
    int b;
    scanf("%c %d", &a, &b);
    for (int i = b; i > 0; i--) {
        for (int j = b; j > 0; j--) 
            printf("%c", a);
        printf("\n");
        
        
    }
    return 0;
}