#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        int A[50][50];

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                scanf("%d", &A[i][j]);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int sum = 0;
                for (int k = 0; k < m; k++)
                    sum += A[i][k] * A[j][k];

                printf("%d", sum);
                if (j < n - 1) printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}

