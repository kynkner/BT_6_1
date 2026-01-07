#include <stdio.h>

#define MAX 1000

void printStep(int a[], int n, int step) {
    printf("Buoc %d:", step);
    for (int i = 0; i < n; i++) {
        printf(" %d", a[i]);
    }
    printf("\n");
}

void selectionSort(int a[], int n) {
    printf("\nSap xep chon\n");
    
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) {
                minIdx = j;
            }
        }
        
        if (minIdx != i) {
            int temp = a[i];
            a[i] = a[minIdx];
            a[minIdx] = temp;
        }
        
		printf("Buoc %d:", i + 1);
   		for (int k = 0; k < n; k++) {
        printf(" %d", a[k]);
   		}
    	printf("\n");
    }
}

void insertionSort(int a[], int n) {
    printf("\nSap xep chen\n");
    
    for (int i = 0; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        
        printf("Buoc %d:", i);
        
        int pos = i;
        while (j >= 0 && a[j] > key) {
            pos = j;
            j--;
        }
        
        for (int k = 0; k <= i; k++) {
            if (k < pos) {
                printf(" %d", a[k]);
            } else if (k == pos) {
                printf(" %d", key);
            } else {
                printf(" %d", a[k-1]);
            }
        }
        printf("\n");
        
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main() {
    int n;
    int a1[MAX], a2[MAX];
    
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &a1[i]);
        a2[i] = a1[i]; 
    }
    

    selectionSort(a1, n);
    
    insertionSort(a2, n);
    
    return 0;
}
