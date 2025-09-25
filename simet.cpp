#include <iostream>
#include <algorithm>
using namespace std;

struct Tel{
	int x,y;
};

long long r, s, n, p, q, ua, br;
Tel a[1000001];

int main (){
int i;	
	
	cin>>r>>s>>n;
	ua=0;
	for(i=1;i<=n;i++){
		cin>>p>>q;
		ua++;
		a[ua].x=p; a[ua].y=q;
		ua++;
		a[ua].x=p; a[ua].y=s-q+1;
		ua++;
		a[ua].x=r-p+1; a[ua].y=q;
		ua++;
		a[ua].x=r-p+1; a[ua].y=s-q+1;
	}
	
	
	
	br=1;	
	for(i=2;i<=ua;i++){
		if(a[i].x!=a[i-1].x && a[i].y=a[i-1].y) br++;
	}
	
	cout<<br;
	
	return 0;
}
/*
7 5 7
1 1
2 2
3 3
4 2
4 3
4 4 
7 1
 out:13
*/
