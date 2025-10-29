#include <stdio.h>
int main() {
	int i,j;
    int image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}};
    int inverted[4][4];
    int white= 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (image[i][j] == 1)
                white++;

            inverted[i][j] = 1 - image[i][j];  
    }
}
    printf("Original\t\tInverted\n");
    printf("--------------------------------\n");
    for ( i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
        }
        printf("\t\t");
        for (j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }
    printf("\nTotal white pixels in original image: %d\n", white);
    return 0;
}
