c
#include <stdio.h>

#define MAX 10

// Function prototypes
void inputMatrix(int mat[MAX][MAX], int rows, int cols);
void displayMatrix(int mat[MAX][MAX], int rows, int cols);
void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int rows, int cols);
void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2);
void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX], int rows, int cols);

int main() {
    int a[MAX][MAX], b[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("Choose an operation:\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns for matrices: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter elements of Matrix A:\n");
            inputMatrix(a, r1, c1);

            printf("Enter elements of Matrix B:\n");
            inputMatrix(b, r1, c1);

            addMatrices(a, b, result, r1, c1);

            printf("\nResult of Matrix Addition:\n");
            displayMatrix(result, r1, c1);
            break;

        case 2:
            printf("Enter rows and columns for Matrix A: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter rows and columns for Matrix B: ");
            scanf("%d %d", &r2, &c2);

            if (c1 != r2) {
                printf("Error: Columns of Matrix A must equal rows of Matrix B.\n");
                return 1;
            }

            printf("Enter elements of Matrix A:\n");
            inputMatrix(a, r1, c1);

            printf("Enter elements of Matrix B:\n");
            inputMatrix(b, r2, c2);

            multiplyMatrices(a, b, result, r1, c1, c2);

            printf("\nResult of Matrix Multiplication:\n");
            displayMatrix(result, r1, c2);
            break;

        case 3:
            printf("Enter rows and columns for the matrix: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter elements of the Matrix:\n");
            inputMatrix(a, r1, c1);

            transposeMatrix(a, result, r1, c1);

            printf("\nTranspose of the Matrix:\n");
            displayMatrix(result, c1, r1);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

// Function to take matrix input
void inputMatrix(int mat[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int mat[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

// Function to multiply two matrices
void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

// Function to find the transpose of a matrix
void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = mat[i][j];
        }
    }
}