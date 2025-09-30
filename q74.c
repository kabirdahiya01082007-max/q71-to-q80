#include <stdio.h>
int main() {
    int a, b;
    printf("enter the number of arrays >"); scanf("%d", &a);
    printf("enter the number of elements in each array >"); scanf("%d", &b);
    int x[a][b];
    for (int i = 0; i < a; i++){
        printf("Enter the elements of array no. %d >\n", i+1);
        for (int j = 0; j < b; j++){
            scanf("%d", &x[i][j]);
        }
    }
    int c = b, d = a;
    int y[c][d];
    for (int i = 0; i < c; i++){
        for (int j = 0; j < d; j++){
            y[i][j] = x[j][i];
        }
    }
    for (int i = 0; i < c; i++){
        for (int j = 0; j < d; j++){
            printf("%d ", y[i][j]);
        }
        printf("\n");
    }
    return 0;
}