#include <stdio.h>

struct ThiSinh {
    int ma;
    char ten[101];
    char ngaysinh[101];
    float d1, d2, d3;
    float tong;
};

void readLine(char s[]) {
    int i = 0;
    char c;
    while ((c = getchar()) == '\n'); // b? enter th?a
    s[i++] = c;
    while ((c = getchar()) != '\n' && c != EOF) {
        s[i++] = c;
    }
    s[i] = '\0';
}

void copyStr(char des[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        des[i] = src[i];
        i++;
    }
    des[i] = '\0';
}

void swap(struct ThiSinh *a, struct ThiSinh *b) {
    struct ThiSinh t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int n;
    scanf("%d", &n);

    struct ThiSinh a[100];

    for (int i = 0; i < n; i++) {
        a[i].ma = i + 1;
        readLine(a[i].ten);
        readLine(a[i].ngaysinh);
        scanf("%f %f %f", &a[i].d1, &a[i].d2, &a[i].d3);
        a[i].tong = a[i].d1 + a[i].d2 + a[i].d3;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i].tong < a[j].tong) {
                swap(&a[i], &a[j]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d %s %s %.1f\n",
               a[i].ma,
               a[i].ten,
               a[i].ngaysinh,
               a[i].tong);
    }

    return 0;
}

