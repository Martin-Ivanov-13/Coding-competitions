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
/*
4 3
1 3
1 4
2 4

3 3
1 2
1 3
2 3

4 4 
1 2
1 3
2 3
3 4

10 11
1 2
1 3
2 3
2 4
3 5
5 6
5 7
6 10
7 8
7 9
8 9

4 3
1 3
2 3
4 3

4 4
1 3
2 3
2 4
4 3

13 16
1 2
1 3
1 6
2 3
2 4
3 4
3 5
4 7
7 8
7 11
8 9
8 10
9 10
10 12
10 13
11 12
*/
