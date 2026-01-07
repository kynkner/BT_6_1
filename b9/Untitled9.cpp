#include <stdio.h>
#define MAX 100

struct mang {
    int n, a[MAX];
};

void hienmang(mang m) {
    int i;
    for (i = 0; i < m.n; i++) {
        printf("%d ", m.a[i]);
    }
    printf("\n");
}

void chenxvtk(mang &m) {
    int i, x, k;
    scanf("%d%d", &x, &k);
    if (k < 0) {
        for (i = m.n; i > 0; i--) {
            m.a[i] = m.a[i - 1];
        }
        m.a[0] = x;
        m.n++;
    } else if (k >= m.n) {
        m.a[m.n] = x;
        m.n++;
    } else {
        for (i = m.n; i > k; i--) {
            m.a[i] = m.a[i - 1];
        }
        m.a[k] = x;
        m.n++;
    }
}

void xoaptvtk(mang &m) {
    int i, k;
    scanf("%d", &k);
    if (k < 0) {
        k = 0;
    } else if (k >= m.n) {
        m.n--;
    } else {
        for (i = k; i < m.n; i++) {
            m.a[i] = m.a[i + 1];
        }
        m.n--;
    }
}

void tk(mang m) {
    int i, x;
    scanf("%d", &x);
    for (i = 0; i < m.n; i++) {
        if (x == m.a[i]) {
            printf("\nX = %d\n", m.a[i]);
            break;
        }
    }
}

void sxnoibot(mang &m) {
    int i, j;
    for (i = 0; i < m.n; i++) {
        for (j = m.n - 1; j > i; j--) {
            if (m.a[j - 1] > m.a[j]) {
                int tg = m.a[j - 1];
                m.a[j - 1] = m.a[j];
                m.a[j] = tg;
            }
        }
    }
}

int main() {
    mang m;
    int i;
    scanf("%d", &m.n);
    for (i = 0; i < m.n; i++) {
        scanf("%d", &m.a[i]);
    }
    
    hienmang(m);
    chenxvtk(m);
    hienmang(m);
    xoaptvtk(m);
    hienmang(m);
    tk(m);
    sxnoibot(m);
    hienmang(m);
    
    return 0;
}
