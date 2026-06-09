#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;  // Read number of test cases

    while(t--)
    {
        string s;
        cin >> s;  // Read the string for each test case
        bool h = false;

        for (int i = 0; i < s.size() - 2; i++)
        {
            string sub = s.substr(i, 3);
            if (sub == "010" || sub == "101")
            {
                h = true;
                break;
            }
        }

        if (h)
        {
            cout << "good" << endl;
        }
        else
        {
            cout << "bad" << endl;
        }
    }
}
