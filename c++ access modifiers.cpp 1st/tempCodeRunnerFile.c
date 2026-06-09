#include<stdio.h>
int main (){

int n;
int ar[20];
int i ,sum=0,co=0;
scanf("%d",&n);
for (i = 1;i<=n;i++){
    scanf("%d",&ar[i]);
}

for(i=1;i<=n;i++){
    sum = sum + ar[i];
    co++;
}
float result;
result = (float)sum/co;
printf(" for sum : %d   for co : %d for result : %f ",sum , co , result);











}