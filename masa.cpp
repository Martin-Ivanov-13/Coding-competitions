#include <iostream>
using namespace std;

struct Tlr{
	int l, r;
};

Tlr a[100001];
int n,K,k[1001];

int main (){
int i;

	cin>>n>>K;
	k[0]=0;
	for(i=1;i<=1001;i++) k[i]=(3*k[i-1]+2*i)%K+1;
	
	a[1].r=2;
	a[1].l=n;
	a[n].r=1;
	a[n].l=n-1;
	for(i=2;i<=n-1;i++){
		a[i].r=i+1;
		a[i].l=i-1;
	}
	
	int p=1;
	for(i=1;i<=n-1;i++){
		a[k[i].r=a[k[i]+2];
		a[k[i]+2].l=a[k[i]];
	}
	
	return 0;
}
/*
5 4
 out:1
*/
