  #include<iostream>
  using namespace std;
  int main ()
  {
  int a;
  cout<<"ENTER A NUMBER = ";
    cin>>a;
    int co=0;
    for (int i =2;i<a;i++)
  {
    if (a%i==0)
  {
      co++;
      break;
     
  }
  }
  if (co==0)
  {
      cout<<"prime"<<endl;

  }
  else
  {
      cout<<"no"<<endl;
  }
  return 0;
  }




#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,i,j;
    cin>>a;
for ( i = 2 ; i <= a; i++)
  {
     for ( j =2;j<=i;j++)
     {
        if (i%j==0)
        {
          break;
        }
       
     }
    if (i==j)
    {
        cout<<i<<endl;
    }
  }

}