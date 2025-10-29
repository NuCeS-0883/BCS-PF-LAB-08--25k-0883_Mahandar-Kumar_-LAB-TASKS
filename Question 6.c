#include <stdio.h>
int main() {
	int i,j,f,k,g;
    int n = 5;
    for (i = 1; i <= n; i++) {
        for ( j = 1; j <= n - i; j++)
            printf("  ");
        for (k = 1; k <= i; k++)
            printf("* ");
        printf("|  ");
        for ( j = 1; j <= n - i; j++)
            printf("  ");
        for (f = 1; f <= i; f++)
            printf("%d ", f);
        printf("|  "); 
        int letter = 'A';
        for (j = 1; j <= n - i; j++)
            printf("  ");
        for (g = 1; g <= i; g++) {
            printf("%c ", letter);
            letter++;
        }
        printf("\n");
    }
    return 0;
}
