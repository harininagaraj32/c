#include <stdio.h>

int main() {
    int n,m,i,j,a[2][2], b[2][2], sum[2][2];

    // Input elements for the first matrix
    printf("Enter size of matrix: ");
    scanf("%d%d",&n,&m);
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input elements for the second matrix
    printf("Enter 4 elements for the second matrix: ");
    for ( i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Adding the matrices
    for ( i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Displaying the result
    printf("Sum of the matrices: \n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
