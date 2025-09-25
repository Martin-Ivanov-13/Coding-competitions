#include <bits/stdc++.h>
using namespace std;

int n, k, a[10];
string s, s1;

int main (){
int i, j, x;	
	
	scanf("%d%d", &n, &k);
	for(i=1;i<=n;i++){
		cin>>s;
		for(j=0;j<k;j++){
			x=s[j]-'0';
			a[x]++;
		}
	}
	
	int nn=n;
	for(i=9;i>=0;i--){
		if(a[i]>n){
			a[i]-=n+1;
			nn-=n
		}
	}
	
	return 0;
}
