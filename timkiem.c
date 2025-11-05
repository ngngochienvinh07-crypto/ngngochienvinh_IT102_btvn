#include <stdio.h>

int main() {
    int n, i, value, found = -1, sorted;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &value);
    scanf("%d", &sorted); // 0 = chua sap xep, 1 = sap xep

    if (sorted == 0) { // Linear Search
        for (i = 0; i < n; i++)
            if (a[i] == value) { found = i; break; }
    } 
    else { // Binary Search
        int left = 0, right = n - 1, mid;
        while (left <= right) {
            mid = (left + right) / 2;
            if (a[mid] == value) { found = mid; break; }
            else if (a[mid] < value) left = mid + 1;
            else right = mid - 1;
        }
    }

    if (found == -1) printf("Khong tim thay");
    else printf("Phan tu o vi tri %d", found);
    return 0;
}
