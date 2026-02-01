#include <cstdio>
#include <cstring>
#include <iostream>
using namespace std;
void in(int& n){
	n=0;int f=1;char c=getchar();
	while (c<'0'||'9'<c){ if (c=='-')f*=-1;c=getchar(); }
	while ('0'<=c&&c<='9'){ n=n*10+(c-'0');c=getchar(); }
	n*=f;
}
void stringZip(const char* pInputStr,int lInputLen,char* pOutputStr){
	int cnt=0,now=0;
	for (int i=0;i<lInputLen;i++){
		if (i==0||(pInputStr[i]==pInputStr[i-1]))
			cnt++;
		else{
			if (cnt==1)
				pOutputStr[now++]=pInputStr[i-1];
			else{
				pOutputStr[now++]='0'+cnt;
				pOutputStr[now++]=pInputStr[i-1];
			}
			cnt=1;
		}
	}
	if (cnt==1)
		pOutputStr[now++]=pInputStr[lInputLen-1];
	else{
		pOutputStr[now++]='0'+cnt;
		pOutputStr[now++]=pInputStr[lInputLen-1];
	}
}
int main(){
	char a[1000];
	cin>>a;
	int len=strlen(a);
	char b[1000];
	stringZip(a,len,b);
	cout<<b<<endl;
	return 0;
}
