#include <bits/stdc++.h>
using namespace std;

int n, a[100001], br;

int main (){
int i, j, k;

	scanf("%d", &n);
	for(i=1;i<=n;i++){
		scanf("%d", &a[i]);
	}	
	
	sort(a+1,a+n+1);
	
	for(i=1;i<=n-2;i++){
		for(j=i+1;j<=n-1;j++){
			if(a[j]%a[i]==0){
				for(k=j+1;k<=n;k++){
					if(a[k]%a[j]==0) br++;
				}
			}
		}
	}
	
	printf("%d", br);
	return 0;
}
