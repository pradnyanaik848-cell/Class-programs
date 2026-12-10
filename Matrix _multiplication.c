#include<stdio.h>
/*-----FUNCTION DECLARATION-----*/
void read_matrix(int mat[50][50], int rows, int cols);
void print_matrix(int mat[50][50], int rows, int cols);
void compute_matrix(int a[50][50], int b[50][50], int c[50][50], int m, int n, int q);
/*------CALLING FUNCTION------*/
int main()
{
int a[50][50], b[50][50],c[50][50];
int m,n,p,q;
printf("Enter the order of the matrix A: \n");
scanf("%d%d", &m,&n);
printf("Enter the order of matrix B: \n");
scanf("%d%d", &p,&q);
if(n!=p) {
printf("Matrix multiplication not possible\n");
}
else {
printf("Enter the elements of matrix A: \n");
read_matrix(a,m,n); /*Function call: reads elements of A*/
printf("Matrix A is displayed as :  \n");
print_matrix(a,m,n); /*Function call: prints the elements of A*/
printf("Enter the elements of Matrix B: \n");
read_matrix(b,p,q); /*Function call: reads matrix B*/
printf("Matrix B is displayed as : \n");
print_matrix(b,p,q); /*Function call: prints the elements of B*/
printf("Matrix multiplication\n");
compute_matrix(a,b,c,m,n,q);
printf("Resultant Matrix\n");
print_matrix(c,m,q); /*Function call: prints C */
}
return 0;
}
/*-----Function Defination-----*/
void read_matrix(int mat[50][50], int rows, int cols)
{
  int i,j;
for(i=0;i<rows;i++) {
for(j=0;j<cols;j++) {
scanf("%d", &mat[i][j]);
}
}
}
void print_matrix(int mat[50][50], int rows, int cols)
{
  int i,j;
for(i=0;i<rows;i++) {
for(j=0;j<cols;j++) {
printf("%d\t", mat[i][j]);
}
printf("\n");
}
}
void compute_matrix(int a[50][50], int b[50][50], int c[50][50], int m, int n, int q)
{
  int i,j,k;
for(i=0;i<m;i++) {
for(j=0;j<q;j++) {
c[i][j]=0;
for(k=0;k<n;k++) {
c[i][j]=c[i][j]+a[i][k]*b[k][j];
}
}
}
}
