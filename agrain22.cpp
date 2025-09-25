#include <bits/stdc++.h>
using namespace std;

long long n, l, d, a, b, x[100001], pot[100001];
bool fl;

int main (){
int i, j;	
	
	scanf("%d%d%d", &n, &l, &d);
	scanf("%d%d%d", &x[1], &a, &b);
	
	for(i=2;i<=n;i++) x[i] = (x[i-1]*a+b)%(l+1);
	
	//for(i=1;i<=n;i++) printf("%d ", x[i]);
	
	int last, diff;
	for(i=1;i<=n;i++){
		pot[x[i]]=1;
		last=1;
		for(j=1;j<=l;j++){
			if(j==l){
				diff=j-last;
				if(diff<=d) fl=true;
			}
			if(pot[j]==1){
				diff=j-last;
				last=j;
				if(diff>d) break;
			}
		}
		if(fl){
			printf("%d", i);
			break;
		}
	}
	
	return 0;
}
