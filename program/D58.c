#include <stdio.h>

void main() {
    int n, i, j, isUnique;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Unique elements are:\n");

    for(i = 0; i < n; i++) {
        isUnique = 1;

        for(j = 0; j < n; j++) {
            if(a[i] == a[j] && i != j) {
                isUnique = 0;
                break;
            }
        }

        if(isUnique == 1) {
            printf("%d ", a[i]);
        }
    }
}
