#include <bits/stdc++.h>
using namespace std;

int n, m, a, b, p[100001], t;

int main (){
int i;	
	
	scanf("%d%d", &n, &m);
	scanf("%d%d", &a, &b);
	
	for(i=1;i<=n;i++) scanf("%d", &p[i]);
	
	if(m==1){
		if(p[1]==1 || p[1]==n){
			t=n*b+(n-1)*a;
		}
		else{
			
		}
	}
	
	return 0;
}
