#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <cmath>
using namespace std;

struct Tmax{
	int h, v;
};

Tmax f[10001];
int n, a[101][101], maxhor[101], maxver[101], maxsum, minsum;

int main (){
int i,j;	
	
	//въвеждане
	cin>>n;
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++) cin>>a[i][j];
	}
	
	// макс - хор.
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			if(a[i][j]>maxhor[i]) maxhor[i]=a[i][j];
		}
	}
	
	// макс - вер.
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			if(a[j][i]>maxver[i]) maxver[i]=a[j][i];
		}
	}

	// макс сума
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			maxsum+=min(maxhor[i], maxver[j]);
		}
	}
	
	//мин сума
	
	int bradd=0;
	
	/*
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			if(maxhor[i]==maxver[j]){
				minsum+=maxhor[i];
				bradd++;
				maxver[j]=0;		
				break;
			}
			else if(maxhor[i]<maxver[j]){
				minsum+=maxhor[i];
				bradd++;
				break;
			}
		}
	}
	
	for(i=1;i<=n;i++){
		if(maxver[i]!=0){
			minsum+=maxver[i];
			bradd++;
		}
	}
	*/
	
	for(i=1;i<=n;i++){
		f[maxhor[i]].h++;
		f[maxver[i]].v++;
	}
	
	for(i=1;i<=10001;i++){
		minsum+=max(f[i].h, f[i].v)*i;
		bradd+=max(f[i].h, f[i].v);
	}
	
	minsum+=n*n-bradd;
	
	printf("%d %d", minsum, maxsum);
	
	return 0;
}
/*
4
6 6 3 2
2 4 9 1
8 6 8 6
7 2 6 9
 out: 44 118 
4
5 7 2 3
3 4 11 1
2 8 2 9
1 4 10 1
 out: 60 122
4
6 6 3 2
2 4 9 1
8 6 10 6
7 10 6 9
 out: 54 133 
3
1 4 3
2 1 5
6 3 2
 out: 21 41 
5
12 8 5 4 14
13 12 8 8 11
2 11 3 2 8
15 2 6 12 13
15 1 8 9 12
 out: 117 292
*/
