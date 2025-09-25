#include <bits/stdc++.h>
using namespace std;

long long n, m, a[1001][1001];

int main (){
long long i, j;
// i -> sum; // j -> max	
	
	scanf("%lld", &n); // sum
	scanf("%lld", &m); // max_number
	
	for(j=0;j<=m;j++) a[0][j]=1;
	
	for(i=1;i<=n;i++){
		for(j=1;j<=m;j++){
			a[i][j]=a[i][j-1];
			if(i-j>=0) a[i][j]+=a[i-j][j];
		}
	}
	
/*	for(i=1;i<=n;i++){
		for(j=1;j<=m;j++){
			cout<<a[i][j];
		}
		cout<<endl;
	}*/
		
	printf("%lld", a[n][m]);
	
	return 0;
}
