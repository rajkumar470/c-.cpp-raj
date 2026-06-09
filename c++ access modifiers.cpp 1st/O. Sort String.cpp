#include<bits/stdc++.h>
using namespace std;
    int main (){
int n;
 cin>>n;
 string s;
 cin>>s;
char a;                          // same input out but diffirent type 
 for (int i =0;i<s.size();i++)
  {
    for (int j =i+1;j<s.size();j++){

    if (s[i]>s[j]){
        a = s[j];
        s[j]= s[i];
        s[i]= a;
    }

     
    }
  cout<<s[i];
}
   }


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;  // Read the number of characters (though we don't actually need to use this value)
    string s;
    cin >> s;  // Read the string

    // Sort the string in lexicographical order
    sort(s.begin(), s.end());

    // Output the sorted string
    cout << s << endl;

    return 0;
}
