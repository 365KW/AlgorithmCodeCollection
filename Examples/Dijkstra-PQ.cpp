#include <bits/stdc++.h>
#include <functional>
#include <queue>
using namespace std;

const int N = 5055,M=5055,INF = 0x3f3f3f3f;

struct e{
  int v,w;
};

struct node {
  int dis, u;
  bool operator>(const node &a) { return dis > a.dis; }
};

vector<e> E[N];

int n, m, dis[N];
bool vis[N];

void dijkstra(int s) {
  priority_queue<node, vector<node>, greater<node>> pq;
  memset(dis, INF, sizeof(dis));
  
  pq.push({0, s});
  dis[s] = 0;
 
  while (!pq.empty()) {
    auto [cd, cu] = pq.top();
    pq.pop();
    if (vis[cu])
      continue;
    vis[cu] = true;
    for (auto [v, w] : E[cu]) 
      if (dis[v] > cd + w)
        dis[v] = cd + w, pq.push({dis[v], v});
  }
}

int main() {
  int s, q;
  scanf("%d %d %d %d", &n, &m, &s, &q);
  for (int i = 1; i <= m; i++) {
    int u, v, w;
    scanf("%d %d %d", &u, &v, &w);
    E[u].push_back({v, w});
  }

  dijkstra(s);

  printf("%d", dis[q]);
  return 0;
}
