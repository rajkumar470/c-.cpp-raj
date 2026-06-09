// #include<stdio.h>
// int main (){

// int a[3][4]= { {3 ,4, 5,2} ,
//                 {12,21,32,50},
//                 {52,98,41,100}
//                 };
// for (int i =0;i<3;i++){
//     for (int j =0;j<4;j++){
//         printf("%d ", a[i] [j]);
//     }
//     printf ("\n");
// }


// }

// Transport martiix; row will be colum and colum will be row .

// #include<stdio.h>
// int main (){
//     int i ,j ,row,col, transport[20][30];
//     scanf("%d %d",&row ,&col);

// int a[row][col];
// for ( i = 0;i<row;i++)
//     {
//         for (j =0;j<col;j++){
//             scanf("%d", &a[i][j]);
//         }
//     }

// for (i =0;i<row;i++){
//     for (j =0;j<col;j++)
//     {
//         transport [j][i]= a[i][j];
//     }
// }

// for (i =0;i<col;i++){
//     for (j =0;j<row;j++)
//     {
//        printf("%d  ",transport [i][j]);
//     }
//     printf("\n"); 
// }

// }

  // Diagonal martix : 

// #include<stdio.h>
// int main (){

// int i,j,row,col,sum =0;
// scanf("%d %d",&row,&col);
// int m[row][col];
// for (i =0;i<row;i++){
//     for (j =0;j<col;j++){
//         scanf("%d",&m[i][j]);
//     }
// }
// for (i =0;i<row;i++){
//     for (j =0;j<col;j++){
//         if (i==j){
//             sum = sum + m[i][j];
//         }
//     }
// }
// printf("%d \n",sum);
// }
  
#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int mat1[100][100], mat2[100][100], result[100][100] = {0};

    // Input dimensions of the first matrix
    printf("Enter the number of rows and columns for the first matrix: ");
    scanf("%d %d", &r1, &c1);

    // Input dimensions of the second matrix
    printf("Enter the number of rows and columns for the second matrix: ");
    scanf("%d %d", &r2, &c2);

    // Check if multiplication is possible
    if (c1 != r2) {
        printf("Matrix multiplication is not possible. Columns of the first matrix must equal rows of the second matrix.\n");
        return 1;
    }

    // Input elements of the first matrix
    printf("Enter elements of the first matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &mat1[i][j]);
        }
    }

    // Input elements of the second matrix
    printf("Enter elements of the second matrix:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &mat2[i][j]);
        }
    }

    // Multiply the matrices
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    // Display the resulting matrix
    printf("Resultant matrix after multiplication:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
