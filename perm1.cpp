#include <iostream>
using namespace std;

long long n,q,m[100001],maxx=0;

int main (){
int i,j;	
	
	cin>>n;
	int a[100001][n],k;
	for(i=1;i<=n;i++){
		cin>>k;
		a[1][i]=k;
	}
	
	cin>>q;
	for(i=1;i<=q;i++){
		cin>>m[i];
		if(m[i]>maxx) maxx=m[i];
	}
	
	int x,y;
	for(i=2;i<=maxx;i++){
		x=min(a[i-1][1],a[i-1][2]);
		y=max(a[i-1][1],a[i-1][2]);
		a[i][1]=y;
		a[i][n]=x;
		 for(j=3;j<=n;j++){
		 	a[i][j-1]=a[i-1][j];
		 }
	}
	
	for(i=1;i<=q;i++){
		cout<<a[m[i]][1]<<" "<<a[m[i]][2]<<endl;
	}
	
	return 0;
}
/*

Primer 1

4
1 3 2 4
1
3

4 3

Primer 2

4
2 1 4 3
3
1
5
2

2 1
4 2
4 2

*/
