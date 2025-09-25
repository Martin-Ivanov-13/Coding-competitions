#include <bits/stdc++.h>
using namespace std;

bool fl[101];
int n, m;
vector < vector <int> > v(101);
queue <int> q;

void bfs(int koren){
int i;	
	
	fl[koren]=true;
	q.push(koren);
	
	int k, k1;
	while(!q.empty()){
		
		k=q.front();
		q.pop();
		printf("%d", k);
		
		for(i=1;i<=v[k].size();i++){
			k1=v[k][i];
			if(!fl[k1]){
				fl[k1]=true;
				q.push(k1);
			}
		}
		printf("\n");
	}
	
}

int main (){
int i, j;	

	scanf("%d%d", &n, &m);  // read
	int p, q;
	for(i=1;i<=m;i++){
		scanf("%d%d", &p, &q);
		v[p].push_back(q);
		v[q].push_back(p);
	}
	
	bfs(1);
	
	return 0;
}
/*
12 11
1 2
1 3
1 4
2 5 
2 6
4 7 
4 8
5 9
5 10
7 11
7 12
*/
