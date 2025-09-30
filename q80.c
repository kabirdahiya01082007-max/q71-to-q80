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
    int c, d;
    printf("enter the number of arrays >"); scanf("%d", &c);
    printf("enter the number of elements in each array >"); scanf("%d", &d);
    int y[c][d];
    for (int i = 0; i < c; i++){
        printf("Enter the elements of array no. %d >\n", i+1);
        for (int j = 0; j < d; j++){
            scanf("%d", &y[i][j]);
        }
    }
    int z[a][d];
    for (int i = 0; i < a; i++){
        for (int j = 0; j < d; j++){
            int sum = 0;
            for (int k = 0; k < b; k++){
                for (int l = 0; l < c; l++){
                    if(k == l){sum += (x[i][k] * y[l][j]);}
                }
            }
            z[i][j] = sum;
        }
    }
    for (int i = 0; i < a; i++){
        for (int j = 0; j < d; j++){
            printf("%d ",z[i][j]);
        }
        printf("\n");
    }
    return 0;
}