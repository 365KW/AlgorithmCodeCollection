#include <bits/stdc++.h>
#include <cstdio>
#define INF 0x3f3f3f3f
using namespace std;

const int N = 5055;
int n, m;

int dis[N][N];

void floyd() {
  for (int k = 1; k <= n; k++) {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        if (dis[i][k] < INF && dis[k][j] < INF)
          dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
      }
    }
  }
}

int main() {
  memset(dis, 0x3f, sizeof(dis));
  int s,q;
  scanf("%d %d %d %d", &n, &m, &s, &q);
  
  for (int i = 1; i <= m; i++) {
    int u, v, w;
    scanf("%d %d %d", &u, &v, &w);
    dis[u][v] = min(dis[u][v], w);
    dis[v][u] = min(dis[v][u],w);
  }

  for(int i = 1;i <= n;i++) dis[i][i] = 0;

  floyd();

  if ( dis[s][q] == INF)printf("orz\n");
  else printf("%d\n", dis[s][q]);
  return 0;
}
