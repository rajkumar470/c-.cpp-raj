#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 long long x;
 cin >> n >> x;
 vector<long long> a(n);
 for (int i = 0; i < n; i++)
 {
 cin >> a[i];
 }
 sort(a.begin(), a.end());
 if (binary_search(a.begin(), a.end(), x))
 {
 cout << "YES\n";
 }

 else
 {
 cout << "NO\n";
 }
 return 0;
}