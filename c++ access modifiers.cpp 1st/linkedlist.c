#include<stdio.h>
#include<stdlib.h>
#define NULL 0
struct Raj{

int num;
struct Raj *next;
};
typedef struct Raj raj;

int main (){

int n,i,item;
raj *start, *prt;
start = (raj*)malloc(sizeof (raj));
prt = start;
printf("How many element ");
scanf("%d", &n);
for (i =1;i<=n;i++){

   printf("INPUR ");
   scanf("%d",&prt->num);
   if(i!=n){
    prt->next=(raj*)malloc(sizeof(raj));
    prt=prt->next;
   }
}
prt->next=NULL;
printf("list are");
prt=start;
while(prt!=NULL){
    printf("%d",prt->num);
    prt=prt->next;
}

return 0 ;

}
