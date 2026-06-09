// https://c...content-available-to-author-only...s.com/group/MWSDmqGsZm/contest/219856/problem/P
#include<bits/stdc++.h>

using namespace std;

int main()
{

    string s;
    getline(cin, s);
    string tmp = "";
    int ans = 0;
    
    for(int i = 0; i < s.size(); i++ )
    {

        if(  s[i] == ' ')
        {
           
            int paichi = false;
            for(int j = 0; j < tmp.size(); j++)
            {
                if((tmp[j] >= 'A' && tmp[j] <= 'Z') || (tmp[j] >= 'a' && tmp[j] <=  'z'))
                {
                    paichi = true;
                }
            }
            if(paichi == true)
            {
                ans++;
            }
            tmp = "";
        }
        else  tmp = tmp + s[i]; //tmp = "sd"

    }


    int paichi = false;
    for(int j = 0; j < tmp.size(); j++)
    {
        if((tmp[j] >= 'A' && tmp[j] <= 'Z') || (tmp[j] >= 'a' && tmp[j] <=  'z'))
        {
            paichi = true;
        }
    }
    if(paichi == true)
    {
        ans++;
    }
    tmp = "";



    cout << ans << endl;



}




