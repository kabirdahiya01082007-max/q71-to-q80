#include <stdio.h>
int main() {
    int a, b;
    printf("enter the number of arrays >"); scanf("%d", &a);
    printf("enter the number of elements in each array >"); scanf("%d", &b);
    int x[a][b];
    int c = (a-1) + (b-1);
    for (int i = 0; i < a; i++){
        printf("Enter the elements of array no. %d >\n", i+1);
        for (int j = 0; j < b; j++){
            scanf("%d", &x[i][j]);
        }
    }
    for (int g = 0; g <= c; g++){
        for (int i = 0; i < a; i++){
            for (int j = 0; j < b; j++){
                if(i + j == g){printf("%d ", x[i][j]);}
            }
        }
    }
    return 0;
}