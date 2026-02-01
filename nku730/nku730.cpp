#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1005;
int d[5][5] = { {0,1},{1,0},{0,-1},{-1,0} };
int a[N][N];
bool vis[N][N];
int main() {
	/*freopen("nku730.in","r",stdin);
	freopen("nku730.out","w",stdout);*/
	int n, m;in(n);in(m);
	for (int i = 1;i <= n;i++)
		for (int j = 1;j <= m;j++) in(a[i][j]);
	for (int i = 1;i <= n;i++) {
		if (i & 1)
			for (int j = 1;j <= m;j++) printf("%d ", a[i][j]);
		else
			for (int j = m;j >= 1;j--) printf("%d ", a[i][j]);
	}
	puts("");
	int nx = 1, ny = 1, dir = 0;
	for (int i = 1;i <= n * m;i++) {
		vis[nx][ny] = 1;printf("%d ", a[nx][ny]);
		if (i == n * m) continue;
		while (1) {
			int tx = nx + d[dir][0], ty = ny + d[dir][1];
			if (1 <= tx && tx <= n && 1 <= ty && ty <= m && !vis[tx][ty]) {
				nx = tx;ny = ty;
				break;
			}
			dir = (dir + 1) % 4;
		}
	}
	return 0;
}

