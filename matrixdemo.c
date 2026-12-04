#include <stdio.h>

int main(){
int rows, cols;
int A[10][10], B[10][10];
int sum[10][10], diff[10][10];
int i, j;

printf("Enter the number of rows(max 10): ");
scanf("%d", &rows);
printf("Enter the number of columns(max 10): ");
scanf("%d", &cols);

printf("Enter the elements of matrix A: \n");
for(i = 0; i < rows; i++){
    for(j = 0; j < cols; j++){
        scanf("%d", &A[i][j]);
    }
}
printf("Enter the elements of matrix B: \n");
for(i = 0; i < rows; i++){
    for(j = 0; j < cols; j++){
        scanf("%d", &B[i][j]);
    }
}

for(i = 0; i < rows; i++){
    for(j = 0; j < cols; j++){
        sum[i][j] = A[i][j] + B[i][j];
        diff[i][j] = A[i][j] - B[i][j];

    }
}

printf("A + B = \n");
for(i = 0; i < rows; i++){
    for(j = 0; j < cols; j++){
        printf("%5d", sum[i][j]);
    }
    printf("\n");
}
printf("A - B = \n");
for(i = 0; i < rows; i++){
    for(j = 0; j < cols; j++){
        printf("%5d", diff[i][j]);
    }
    printf("\n");
}
return 0;
}