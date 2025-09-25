#include <iostream>
using namespace std;

struct Tel {
	int l,r,h;
};
 
Tel v[300001];
int a[100001], n, maxx=-1;

void Rec(int k, int l, int r){
	
	if(l<=v[k].l && v[k].r<=r){
		if(maxx<v[k].h) 
			maxx=v[k].h;
		if(v[k].r<r)
			Rec(1, v[k].r+1, r);
		 else return ;			
	}
	if(v[k].l<=l && l<=v[k].r) Rec(2*k, l, r);
	 else Rec(2*k+1, l, r);
		
}

int main (){
int i;	
	
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i];
	
	int k=1;
	 v[k].l=1;
	 v[k].r=n;

	while (1){  // stroene na durvo
		
		v[2*k].l=v[k].l;  // lqv sin
		v[2*k].r=(v[k].l+v[k].r)/2;
		if(v[2*k].l==v[2*k].r && v[2*k].l==n) break;			
		
		v[2*k+1].l=v[2*k].r+1;  // desen sin
		v[2*k+1].r=v[k].r;
		if(v[2*k+1].l==v[2*k+1].r && v[2*k+1].l==n) break;
		k++;
	}
	
	int l,r;
	for(i=1;i<=n;i++){
		
		l=1;
		r=a[i]-1;
		Rec(1, l, r);
		
	}	
	cout<<v[1].h;
	return 0;
}
/*
4
2 1 5 3
 out:3

3
1 5 5
 out:2
 
8
1 4 5 3 2 7 4 6
 out:5 
*/
