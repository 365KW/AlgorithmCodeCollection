#include <bits/stdc++.h>
#include <queue>
using namespace std;

#define INF 0x3f3f3f3f

const int N = 5055,M = 5055;

struct g{
  int v, w;
};

vector<g> G[N];

int dis[N], cnt[N];
bool vis[N];
int n,m;

bool SPFA(int s) {
  memset(dis, 0x3f, sizeof(dis)); // Init dis to INF

  queue<int> q;
  dis[s] = 0,vis[s] = true;
  q.push(s);

  while (!q.empty()) {
    int cur = q.front();
    q.pop();
    vis[cur] = false;

    for (g i : G[cur]) 
      if (dis[i.v] > dis[cur] + i.w) { // is-relaxable
        dis[i.v] = dis[cur] + i.w; //relax
        cnt[i.v] = cnt[cur] + 1;   // pro the cnt
        if (cnt[i.v] >= n) // if there is circle in negative
          return false;
        if (!vis[i.v]) // not in queue
          q.push(i.v), vis[i.v] = true;
      }
  }

  return true;
}

int main() {
  int s,q;
  scanf("%d %d %d %d", &n, &m, &s, &q);
  for (int i = 1; i <= m; i++) {
    int u, v, w;
    scanf("%d %d %d", &u, &v, &w);
    G[u].push_back({v,w});
  }

  bool res = SPFA(s);
  
  if (res == false || dis[q] == INF)
    printf("orz\n");
  else
    printf("%d\n", dis[q]);
  return 0;
}
