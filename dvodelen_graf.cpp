#include <iostream>
#include <stdio.h>
#include <vector>
using namespace std;

int n,k;
vector<int> g[10001];
int mt[10001];
char used[10001];

bool try_kuhn(int v){
int i;	
	if(used[v]) return false;
	used[v]=true;
	for(i=0;i<g[v].size();i++){
		int to=g[v][i];
		if(mt[to]==0 || try_kuhn(mt[to])){
			mt[to]=v;
			return true;
		}
		
	}
	return false;
}
int main (){
int i, j;
	
	int n,k,m,q;
	scanf("%d %d", &n, &k);
	for(i=1;i<=n;i++){
		scanf("%d", &m);
		for(j=1;j<=m;j++){
			scanf("%d", &q);
			g[i].push_back(q);
		}
	}
	
	for(i=1;i<=n;i++){
		fill(used+1, used+n+1, 0);
		try_kuhn(i);
	}
	
	int br=0;
	for(i=1;i<=n;i++){
		if(mt[i]>0){
			br++;
			printf("%d %d \n", mt[i], i);
		} 
	}
	printf("%d", br);
	
	return 0;
}
/*
7 7
3 1 2 6
3 2 3 7
2 2 5
1 2
2 3 4
2 4 6
1 5
*/
