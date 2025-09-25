#include <iostream>
#include <algorithm>
using namespace std;

int n,x1,y11,x2,y2,a[1000000001];

int main (){
int i,j;	
	
	
	cin>>n;
	int maxx, minn, d=-1;
	for(i=1;i<=n;i++){
		
		cin>>x1>>y11>>x2>>y2;
		maxx=max(x1,x2);
		minn=min(x1,x2);
		if(d<maxx) d=maxx;
		for(j=minn;j<=maxx;j++){
			 a[j]+=1;
		}
	}
	
	int Max=-1;
	for(i=0;i<d;i++){
		if(Max<a[i]) Max=a[i];
	}
	cout<<Max;
	
	return 0;
}
/*
7
0 0 2 2
1 0 1 2
0 0 2 2
2 2 0 0
2 0 0 2
0 0 0 2
2 0 3 2
 out:5
*/
