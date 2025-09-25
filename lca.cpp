#include <bits/stdc++.h>
using namespace std;

int n, l, br, t, kor, timer, st[100001], sum[100001], p, q;
vector <int> v[100001], vh[100001], izh[100001], up[100001];
bool fl[100001];

void dfs(int vr, int pp){
int i, k, p1, t1, to;
	vh[vr]=++timer;
	up[v][0]=pp;
	for(i=1;i<=l;i++){
		up[vr][i] = up[up[vr][i-1]][i-1];
	}	
	for(i=0;i<v[vr].size();i++){
		to=v[vr][i];
		if(to!=pp) dfs(to, vr);
	}
	izh[vr]=++timer;
}

bool upp(int a, int b){
	return vh[a]<=izh[b] && izh[b] <=izh[a];
}

int lca(int a, int b){
int i, k;
	if(upp(a,b)) return a;
	if(upp(b,a)) return b;
	for(i=l;i>=0;i--){
		if(!upp(up[a][i],b)) a=up[a][i];
	}
	return up[a][0];
}

void Sum(int vr, int pp){
int i, k, p1, t1, to;
	fl[vr]=true;
	sum[vr]+=sum[p]+st[vr];
	for(i=0;i<v[vr].size();i++){
		to=v[vr][i];
		if(fl[to]) continue;
		 else Sum(to, vr);
	}	
}

int main (){
int i, j;

	scanf("%d", &n);
	for(i=1;i<=n;i++){
		scanf("%d", &p);
		if(p>0){
			v[p].push_back(i);
			v[i].push_back(p);
		}
		else kor=i;
	}
	
	for(i=1;i<=n;i++) scanf("%d", &st[i]);
	
	l=1;
	while((1<<l)<=n) l++; 
	
	for (i=1; i<=n; ++i)  up[i].resize (l+1);
	dfs(kor,kor);	
	Sum(kor,kor);
	
	scanf("%d", &t);
	int p1, q1, r, suma;
	for(i=1;i<=t;i++){
		scanf("%d %d", &p1, &q1);
		r=lca(p1,q1);
		suma=sum[p1]+sum[q1]-2*sum[r]+st[r];
		printf("%d\n",suma);
	}
	return 0;
}
/*
13
0 1 1 2 2 2 3 4 5 6 7 7 12
1 3 7 8 2 6 1 4 5 3 2 3 5
3
1 9
10 9
13 8
*/
