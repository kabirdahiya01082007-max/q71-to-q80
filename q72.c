#include <stdio.h>
int main() {
    int a, b;
    int sum = 0;
    printf("enter the number of arrays >"); scanf("%d", &a);
    printf("enter the number of elements in each array >"); scanf("%d", &b);
    int x[a][b];
    for (int i = 0; i < a; i++){
        printf("Enter the elements of array no. %d >\n", i+1);
        for (int j = 0; j < b; j++){
            scanf("%d", &x[i][j]);
            sum += x[i][j];
        }
    }
    printf("The sum is > %d", sum);
    return 0;
}
