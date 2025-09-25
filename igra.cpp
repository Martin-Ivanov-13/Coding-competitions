#include <bits/stc++.h>
using namespace std;

struct Tree{
	int lb, rb, p, lc, rc, s;
};

Tree drv[200001];
queue <int> q;
int n, k[200001];

int main (){
int i, j;
	
	scanf("%d", &n);
	for(i=1;i<n;i++) scanf("%d", &k[i]);
	
	for(i=1;i<=n;i++) q.push(i);
	int x, y, a=n+1;
	while(1){
		x=q.front();
		q.pop();
		if(q.empty) q.push(x);
		else{
			y=q.front();
			q.pop();
			drv[x].p=drv[y].p=a;
			drv[a].lc=x;
			drv[a].rc=y;
			//lb
			//rb
			//s
			a++;
		}
	}	
	
	return 0;
}
