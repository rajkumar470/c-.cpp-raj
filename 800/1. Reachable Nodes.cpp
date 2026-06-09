#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
vector<int> adj[N];
bool vis[N];
int cnt = 0;
void df(int u)
{
 vis[u] = true;
 cnt++;
 for (int v : adj[u])
 {
 if (!vis[v])
 {
 df(v);
 }
 }
}
int main()

{
 int n, m;
 cin >> n >> m;
 for (int i = 0; i < m; i++)
 {
 int u, v;
 cin >> u >> v;
 adj[u].push_back(v);
 adj[v].push_back(u);
 }
 df(1);

 cout << "output = "<< cnt << endl;
 return 0;
}