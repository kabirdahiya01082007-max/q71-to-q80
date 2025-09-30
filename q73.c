#include <stdio.h>
int main() {
    int a, b;
    printf("enter the number of arrays >"); scanf("%d", &a);
    printf("enter the number of elements in each array >"); scanf("%d", &b);
    int x[a][b];
    int c[a];
    for (int i = 0; i < a; i++){
        printf("Enter the elements of array no. %d >\n", i+1);
        int sum = 0;
        for (int j = 0; j < b; j++){
            scanf("%d", &x[i][j]);
            sum += x[i][j];
        }
        c[i] = sum;
    }
    for (int i = 0; i<a; i++){
        printf("%d ", c[i]);
    }
    return 0;
}