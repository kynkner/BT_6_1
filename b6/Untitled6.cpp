#include <stdio.h>

int main() {
    char words[1000][50];
    int count = 0;

    char line[200];
    char word[50];
    int len;

    while (1) {
        if (!fgets(line, sizeof(line), stdin))
            break;

        if (line[0] == '\n')
            break;

        int i = 0;
        while (line[i] != '\0') {
            while (line[i] == ' ')
                i++;

            if (line[i] == '\n' || line[i] == '\0')
                break;

            len = 0;
            while (line[i] != ' ' && line[i] != '\n' && line[i] != '\0') {
                word[len++] = line[i++];
            }
            word[len] = '\0';

            int found = 0;
            for (int k = 0; k < count; k++) {
                int j = 0;
                while (words[k][j] == word[j] && words[k][j] != '\0')
                    j++;
                if (words[k][j] == '\0' && word[j] == '\0') {
                    found = 1;
                    break;
                }
            }

            if (!found) {
                int j = 0;
                while (word[j] != '\0') {
                    words[count][j] = word[j];
                    j++;
                }
                words[count][j] = '\0';
                count++;
            }
        }
    }

    printf("%d", count);
    return 0;
}

