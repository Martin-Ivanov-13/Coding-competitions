#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Tstr{
	int nv, d, lr, rl;
};

Tstr p[200001];
bool fl[200001];
int a,b,n,y,x;
vector<int> v[200001];

void dfs(int p, int q){
int t;

	
	
}

int main (){
int i;	
	
	cin>>n;
	n--;
	for(i=1;i<=n;i++){
		cin>>x>>y;
		v[y].push_back(x);
		v[x].push_back(y);
	}
	cin>>a>>b;
	dfs(a, b);
	
	return 0;
}
/*
31
1 2
2 3
3 4
2 5
5 6
6 7
7 8
7 9
5 14
14 15
14 16
16 17
16 18
6 10
10 11
11 12
11 13
1 19
19 20
20 21
20 22
22 31
22 23
31 25
31 24
28 29
28 30
26 28
26 27
19 26
7 22
 nv: 7 6 5 2 1 19 20 22
 d: 1 3 3 2 0 3 1 2
 lr: 2 5 6 6 5 9 8 10
 rl: 9 10 9 7 4 6 3 3
 out: 14 
*/
