#include <stdio.h>

int main() {
    char s[200];
    int visited[256] = {0};
    int len = 0;

    fgets(s, sizeof(s), stdin);

    while (s[len] != '\0' && s[len] != '\n') {
        len++;
    }

    for (int i = 0; i < len; i++) {
        unsigned char c = s[i];
        if (!visited[c]) {
            visited[c] = 1;
            int count = 0;

            for (int j = 0; j < len; j++) {
                if (s[j] == c)
                    count++;
            }

            printf("Chu '%c' co %d lan\n", c, count);
        }
    }

    int m = 3;

    printf("Cat %d ki tu dau: ", m);
    for (int i = 0; i < m && i < len; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    printf("Cat %d ki tu sau: ", m);
    for (int i = len - m; i < len; i++) {
        if (i >= 0)
            printf("%c", s[i]);
    }
    printf("\n");

    return 0;
}

