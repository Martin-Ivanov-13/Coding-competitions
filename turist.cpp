#include <iostream>
#include <queue>
#include <stdio.h>
#include <vector>
using namespace std;

struct Tel{
	int l,r,p,kt,L,R,P,n;
};

queue <int> qu;
Tel a[100001];
vector <int> v[100001];
vector<int>::iterator it;
int n, p, q, m, g, k, t, s, stepen[100001];

int main (){
int i,j;	

	scanf("%d", &n);
	for(i=1;i<n;i++){
		 scanf("%d %d", &p, &q);
		 v[p].push_back(q);
		 v[q].push_back(p);
		 stepen[p]++;
		 stepen[q]++;
	}
	int koren;
	for(i=1;;i++){
		 if(stepen[i]==1 || stepen[i]==2) koren=i;
		 break;
	}
	scanf("%d", &m);
	for(i=1;i<=m;i++){
		scanf("%d %d", &g, &k);
		a[g].kt=k;
	}	
	
	queue.push(koren);
	
	return 0;
}
/*
9
3 6
3 4
6 1
1 7
4 2
4 5
2 8
2 9
5
3 3
2 1
5 2
9 4
7 3
3
3 2 8
 out: 5 6 7
*/
