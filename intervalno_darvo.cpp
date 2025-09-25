#include <iostream>
#include <algorithm>
#include <cmath>
#include <stdio.h>
using namespace std;

struct Tel{
	int l, r;
	bool fl;
	
};
Tel a[101];

void Rec(int k, int L, int R){
	if(a[k].l==L && a[k].r==R){
		a[k].fl=1;
		return ;
	}
	if(L<a[k*2].r) Rec(k*2, L, min(R, a[k*2].r));
	if(R>a[k*2+1].l) Rec(k*2+1, max(L, a[k*2+1].l), R);
}

int main (){
int i;	
	
	int n;
	//scnaf("%d", &n);
	n=31;
	a[1].l=1;
	a[1].r=33;
	for(i=1;i<=n;i++){
		a[i*2].l=a[i].l;
		a[i*2].r=(a[i].l + a[i].r)/2;
		a[i*2+1].l=(a[i].l + a[i].r)/2;
		a[i*2+1].r=a[i].r;
	}
	
	Rec(1, 3, 14);
	
	for(i=1;i<=47;i++)
		cout<<i<<" "<<a[i].fl<<endl;
	
	return 0;
}
/*
31
*/
