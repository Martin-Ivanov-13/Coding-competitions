#include <bits/stdc++.h>
using namespace std;

int t, n, a[100001], b[100001];

int main (){
int i, j;
	
	scanf("%d", &t);
	for(i=1;i<=t;i++){
		scanf("%d", &n);
		for(j=1;j<=n;j++){
			scanf("%d", &a[j]);
			b[a[j]]++;
			b[j]++;
		}	
		sort(b+1,b+n+1);
		printf("%d", b[n]);
		fill(a+1, a+n+1, 0);
		fill(b+1, b+n+1, 0);
	}
	
	return 0;
}
