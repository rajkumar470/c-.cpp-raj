#include<bits/stdc++.h>
using namespace std;
int main (){

ofstream outfile;
outfile.open("Read te .tex",ios::out|ios::app);
srand(time(0));
for(int i =0 ;i<100;i++){
 int A = rand() % 1000;
 outfile<<A<<endl;

}
outfile.close();

ifstream infile;
infile.open("Read te .tex");
int A;
while (infile>>A){
    cout<<A<<endl;
}
infile.close();
}
