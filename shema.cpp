#include <bits/stdc++.h>
using namespace std;

string s;
vector <int> v[30001];
int n, d[30001], r[30001];

void dfs(int k, int rd){
	r[k]=rd;
	d[k]=d[rd]+1;
	for(int i=0;i<v[k].size();i++){
		if(r[k]!=v[k][i]){
			dfs(v[k][i], k);
		}
	}
}

string func(int k){
string ss="";
int d=0;
string s1="";
	while(k>0){
		s1=(char)(k%10+'0')+s1;
		k/=10;
		d++;
	}
	for(int i=1;i<=7-d;i++){
		ss=ss+".";
	}
	ss=ss+s1;
	return ss;
}

string points(int k){
string ss="";
int dd=0;
string s1="";
int k1=k;
	while(k>0){
		s1=(char)(k%10+'0')+s1;
		k/=10;
		dd++;
	}
	for(int i=1;i<=d[k1]*7-dd;i++){
		ss=ss+".";
	}
	ss=ss+s1;
	return ss;
}

void dfs1(int k, int rd){
	//cout<<k<<" ";
	if(s==""){
		s=points(k);
	}
	else
		s=s+func(k);
	
	if(v[k].size()==1 && k!=1){
		cout<<s<<endl;
		s="";
	} 	
	for(int i=0;i<v[k].size();i++){
		if(r[k]!=v[k][i]){
			dfs1(v[k][i], k);
		}
	}
}

int main (){
int i;	
	
	
	//freopen("shema.01.in", "r", stdin);
	scanf("%d", &n);
	int p, q;
	for(i=1;i<n;i++) {
		scanf("%d%d", &p, &q);
		v[p].push_back(q);
		v[q].push_back(p);
	}
	
	for(i=1;i<=n;i++){
		sort(v[i].begin(), v[i].end());
	}
	s="";
	dfs(1, 0);
	dfs1(1, 0);	
/*	for(i=1;i<=n;i++){
		cout<<i<<" "<<r[i]<<" "<<d[i]<<endl;
	}
*/				
	return 0;
}
/*
5
4 1
2 4
5 4
1 3

14
6 10
2 9
5 1
2 13
8 3
14 5
2 11
4 9
12 10
10 1
14 7
2 5
8 10
*/
