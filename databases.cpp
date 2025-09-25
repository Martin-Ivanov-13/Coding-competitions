#include <bits/stdc++.h>
using namespace std;

int n, a[100001], b[100001], l, r, x, y, m, ans[100001];

int main (){
int i, j;	
	
	scanf("%d", &n);
	for(i=1;i<=n;i++) scanf("%d", &a[i]);
	for(i=1;i<=n;i++){
		scanf("%d", &b[i]);
		if(a[i]>=b[i]) ans[i]=0;
	}
	
	scanf("%d", &m);
	for(i=1;i<=m;i++){
		scanf("%d%d%d%d", &l, &r, &x, &y);
		for(j=l;j<=r;j++){
				if(a[j]<b[j]){
					a[j] += x;
					if(a[j]>=b[j]) ans[j]=i;
				}
			}
		}
	
	for(i=1;i<=n;i++){
		if(a[i]<b[i]) ans[i]=-1;
		 printf("%d", ans[i]);
		 printf(" ");
	}
	
	return 0;
}
/*
5 
5 4 5 2 1
7 7 4 6 3
4
2 4 1 1
1 2 2 0
1 2 2 0 
3 4 2 2
*/
