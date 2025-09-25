#include <bits/stdc++.h>
using namespace std;

int a[300001], br, r, n;

int main (){
int i, j;

	scanf("%d%d", &n, &r);
	for(i=1;i<=n;i++) scanf("%d", &a[i]);
	
	for(i=1;i<=n-1;i++){
		for(j=i+1;j<=n;j++){
			if(a[j]-a[i]>r) br++;
		}
	}	
	
	printf("%d", br);
	
	return 0;
}
