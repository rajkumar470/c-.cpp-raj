#include<bits/stdc++.h>
using namespace std;
class Node{

 public: 
   int info;
   Node *link;

Node(int info){
    this->info=info;
    this->link=NULL;
}







};
int main (){

    Node *start=new Node(20);
    Node *st1 = new Node(34);
    Node *st2 =new Node(40);
    
    start->link=st1;
    st1->link=st2;
    Node *ptr=start;
    while (ptr!=NULL){
        
      cout<<ptr->info;
      ptr=ptr->link;
    }
    







}