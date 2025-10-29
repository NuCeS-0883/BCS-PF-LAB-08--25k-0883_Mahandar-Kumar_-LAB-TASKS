#include <stdio.h>
int main() {
    int n = 5;
    int i,j,k,s;
    int width = 9; 
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= (2 * i - 1); k++)
            printf("*");
        for (s = 1; s <= width - (n - i) - (2 * i - 1); s++)
            printf(" ");  
        printf("|");
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= (2 * i - 1); k++)
            printf("%d", k);
        for (s = 1; s <= width - (n - i) - (2 * i - 1); s++)
            printf(" ");
        printf("|");
        char ch = 'A';
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (k = 1; k <= (2 * i - 1); k++) {
                printf("%c", ch); 
                ch++;
        }
        printf("\n");
    }

    return 0;
}
