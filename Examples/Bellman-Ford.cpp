#include <cstdio>
#include <cstring>

const int N = 5055,M = 5055,INF=0x3f3f3f3f;

struct {
  int u,v,w;
}E[M];
int dis[N];

int n, m;

bool bellman_ford(int s) {
  memset(dis, 0x3f, sizeof(dis));

  bool flag = false; // Relaxable in final
  dis[s] = 0; // init distance

  for (int i = 1; i <= n; i++) {
    flag = false;
    for(int j = 1;j <= m;j++){
      int &u = E[j].u, v = E[j].v, w = E[j].w;
      if (dis[u] == INF)
        continue;
      if (dis[v] > dis[u] + w)
        dis[v] = dis[u] + w, flag = true;
    }
    if (!flag) // cannot continue to relax
      break;
  }
  
  return flag;
}

int main() {
  int s,q;
  scanf("%d %d", &n, &m);
  for (int i = 1; i <= m; i++) 
    scanf("%d %d %d",&E[i].u,&E[i].v,&E[i].w);
  scanf("%d", &s);
  scanf("%d", &q);

  bool res = bellman_ford(s);

  if (res || dis[q] == INF)
    printf("orz\n");
  else
    printf("%d\n",dis[q]);
  return 0;
}
