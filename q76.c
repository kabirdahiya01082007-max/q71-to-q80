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
    int c = 0;
    for (int i = 0; i < a; i++){
        for (int j = 0; j < b; j++){
            if (x[i][j] != x[j][i]){c += 1;}
        }
    }
    if (c == 0) {printf("True");}
    else {printf("False");}
    return 0;
}