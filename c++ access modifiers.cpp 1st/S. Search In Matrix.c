#include<stdio.h>
int main (){
int i,j,row,col,se,r;
scanf("%d %d",&row, &col);
int m[row][col];
for (i=0;i<row;i++){
    for (j =0;j<col;j++)
    {
        scanf("%d",&m[i][j]);

    }
}
scanf("%d",&se);


for (i=0;i<row;i++){
    for (j =0;j<col;j++)
    {
        if (m[i][j]==se ){
           r = 1 ;
        }

    }
}
if (r==1){
    printf("will not take number \n");
}
else {
    printf("take a number /n");
}

}