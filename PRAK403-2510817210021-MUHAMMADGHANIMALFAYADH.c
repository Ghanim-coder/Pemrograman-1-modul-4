#include <stdio.h>

int main() {
    int a, b;
    
    scanf("%d %d", &a, &b);

    int i = a;
    int j = b;
    int n; 

    if (a < b) {
        n = b - a + 1; 
        for (int k = 0; k < n; k++) {
            printf("%d %d", i, j);
            i++;
            j--;
            if (k < n - 1) {
                printf(" - ");
            }
        }
    } 
    else {
        n = a - b + 1; 
        for (int k = 0; k < n; k++) {
            printf("%d %d", i, j);
            i--;
            j++;
            if (k < n - 1) {
                printf(" - ");
            }
        }
    }
    
    printf("\n"); 
    return 0;
}