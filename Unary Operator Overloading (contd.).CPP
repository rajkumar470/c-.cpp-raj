#include<bits/stdc++.h>
using namespace std;
class student{
 private:
       int roll;
       int cgpa;
      int section;
 public:
        student(){    
             roll=0;
          cgpa=0;
         section=0;
}

        student(int r,int c,int  s)
        {
            roll = r;
            cgpa = c;
            section = s;  
         }
void input(){
   cin>>roll>>cgpa>>section;
}
void display ()
    {
      cout <<"ROLL ="<< roll<<endl;
      cout <<"CGPA ="<<cgpa<<endl;
      cout<<"section =" <<section<<endl;

      }

 student operator-()
         {
            roll = -roll;
            cgpa = - cgpa;
            section =- section;
        return student (roll,cgpa,section);   
        }
      };
int main (){

student raj,sham;
raj.input();
-raj;
raj.display();
sham.input();
-sham;
sham.display();
return 0;

}