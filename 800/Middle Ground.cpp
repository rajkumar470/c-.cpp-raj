#include <bits/stdc++.h>
using namespace std;
int main()
{
 int n;
 cin >> n;
 vector<long long> a(n);
 for (int i = 0; i < n; i++)
 {
 cin >> a[i];
 }
 sort(a.begin(), a.end());
 if (n % 2 == 1)
 {
 cout << a[n / 2] << endl;
 }
 else

 {
 double median = (a[n / 2 - 1] + a[n / 2]) / 2.0;
 cout << fixed << setprecision(1) << median << endl;
 }
 return 0;
}
