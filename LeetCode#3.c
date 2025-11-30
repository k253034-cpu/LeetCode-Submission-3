#include <stdio.h>

#define N 4  // Example size, can be changed

// Function to rotate the matrix 90° clockwise in-place
void rotate(int matrix[N][N], int n) {
    // Step 1: Transpose the matrix
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    // Step 2: Reverse each row
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n / 2; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][n - 1 - j];
            matrix[i][n - 1 - j] = temp;
        }
    }
}

// Function to print the matrix
void printMatrix(int matrix[N][N], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix1[N][N] = {
        {5, 1, 9, 11},
        {2, 4, 8, 10},
        {13, 3, 6, 7},
        {15, 14, 12, 16}
    };
    
    printf("Original Matrix:\n");
    printMatrix(matrix1, N);

    rotate(matrix1, N);

    printf("\nRotated Matrix (90° clockwise):\n");
    printMatrix(matrix1, N);

    return 0;
}
