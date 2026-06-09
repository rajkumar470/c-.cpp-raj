#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 cin >> n;
 if (n == 1)
 {
 cout << 1 << endl;
 return 0;
 }
 if (n == 2)
 {
 cout << 2 << endl;
 return 0;
 }
 long long a = 1, b = 2, c;
 for (int i = 3; i <= n; i++)


{
 c = a + b;
 a = b;
 b = c;

}
 cout << b << endl;
 return 0; }
