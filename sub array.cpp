
#include<bits/stdc++.h>
using namespace std;
int main (){

int n;
cin>>n;
int ar[30];
for (int i =0;i<n;i++){
    cin>>ar[i];
}
int max ;
for (int r=1;r<=n;r++)
  {
    for (int f=0;f<=n-r;f++)
     {
       max = ar[f];
       for (int i =f;i<f+r;i++)
        {
           if (max < ar[i])
            {
                max =ar[i];
            }
        }


      cout<<max<<" ";



/*
it use for all sub array;
for (int i=f;i<f+r;i++){
    cout<<ar[i]<<" ";
}
cout<<endl;


}
*/
  }
}
}
