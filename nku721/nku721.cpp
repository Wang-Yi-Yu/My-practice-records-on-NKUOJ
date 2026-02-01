#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
void in(int &n){
	n=0;int f=1;char c=getchar();
	while (c<'0'||'9'<c){if (c=='-')f*=-1;c=getchar();}
	while ('0'<=c&&c<='9'){n=n*10+(c-'0');c=getchar();}
	n*=f;
}
const int N=2005;
char a[N],b[N];
int dp[N][N];
int main(){
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf ("%s",a+1);scanf("%s",b+1);
	int n=strlen(a+1),m=strlen(b+1);
	for (int i=1;i<=n;i++)
		for (int j=1;j<=m;j++) dp[i][j]=1<<30;
	for (int i=1;i<=n;i++) dp[i][0]=i;
	for (int j=1;j<=m;j++) dp[0][j]=j;
	for (int i=1;i<=n;i++){
		for (int j=1;j<=m;j++){
			if (a[i]==b[j])
				dp[i][j]=min(dp[i-1][j-1],min(dp[i-1][j],dp[i][j-1])+1);
			else
				dp[i][j]=min(dp[i-1][j-1],min(dp[i-1][j],dp[i][j-1]))+1;
		} 
	}
	printf ("%d",dp[n][m]);
	return 0;
}
/*
i,j
- ai=bj
f[i][j]=min(f[i-1][j]+1,f[i][j-1]+1,f[i-1][j-1])

*/
