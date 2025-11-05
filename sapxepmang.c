#include <stdio.h>
int main() {
    int n, i, j, temp, key;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    // a. Bubble Sort
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
    printf("Bubble Sort tang dan: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    // b. Selection Sort
    for (i = 0; i < n - 1; i++) {
        int max = i;
        for (j = i + 1; j < n; j++)
            if (a[j] > a[max]) max = j;
        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }
    printf("Selection Sort giam dan: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    // c. Insertion Sort
    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    printf("Insertion Sort tang dan: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
