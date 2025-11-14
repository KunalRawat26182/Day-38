#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);   // order of both matrices

    int a[m][n], b[m][n];

    // read first matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // read second matrix
    scanf("%d %d", &m, &n);   // same order again
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // add and print
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
