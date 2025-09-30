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
            for (int d = 0; d < a; d++){
                for (int e = 0; e < b; e++){
                    if (d != i && e != j && x[i][j] == x[d][e]){c+=1;}
                }
            }
        }
    }
    if (c == 0) {printf("distinct elements");}
    else {printf("not all elements are distinct elements");}
    return 0;
}