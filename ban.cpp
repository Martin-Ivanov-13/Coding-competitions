#include <bits/stdc++.h>
using namespace std;

struct Tel{
	int l,r;
};

vector <int> v[1001];
bool fl[1001];
int r1, r2, n, m, timer, vh[1001], izh[1001], br;
Tel a[10001];

void dfs(int q, int p){
int i,to;	
	
	fl[q]=true;
	vh[q]=izh[q]=++timer;
	for(i=0;i<v[q].size();++i){
		to=v[q][i];
		if(to==p) continue;
		if(fl[to]) vh[q]=min(vh[q], izh[to]);
		 else{
		 	dfs(to, q);
		 	vh[q]=min(vh[q], vh[to]);
		 	if(vh[to]>izh[q]){
		 		br++;
		 		a[br].l=q;
		 		a[br].r=p;
			}
		 }
	}
	
}

void find(){
int i;
	
	timer=0;
	for(i=1;i<=n;i++) fl[i]=false;
	for(i=1;i<=n;i++){
		if(fl[i]==false) dfs(i, -1);
	}
}

int main (){
int i,j;

	scanf("%d%d", &n, &m);
	for(i=1;i<=m;i++){
		scanf("%d %d", &r1, &r2);
		v[r1].push_back(r2);
		v[r2].push_back(r1);
	}	
	find();
	printf("%d", br);
	return 0;
}
// bukvalno kopirah mosta
