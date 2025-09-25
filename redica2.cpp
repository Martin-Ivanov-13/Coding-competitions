#include <bits/stdc++.h>
using namespace std;

struct Maxx{
	int max1=-60000, max2=-60000, st; 
};

multiset <int> ms;
multiset <int>::iterator it;
map <int,int> m1;
Maxx a[10000001];
int n, k;

int main (){
int i, j, sum=0;	
	
	scanf("%d%d", &n, &k);
	for(i=1;i<=n;i++){
		scanf("%d", &a[i].st);
		if(a[i].st>a[i-1].max1){
			a[i].max2=a[i-1].max1;
			a[i].max1=a[i].st;
		}
		else if(a[i].st>a[i-1].max2){
			a[i].m
		}
	}
	for(i=1;i<=k;i++){
		ms.insert(a[i].st);
	}
	if(*ms.begin()<a[n].max1){
		ms.erase(ms.begin());
		ms.insert(a[n].max1);
	}
	
	if(*ms.begin()<a[n].max2){
		ms.erase(ms.begin());
		ms.insert(a[n].max2);
	}
	for(it=ms.begin();it!=ms.end();++it){
		//cout<<*it<<" "<<endl;
		sum+=*it;
	}
	printf("%d", sum);
	return 0;
}
/*
20 4
0 4 7 3 -2 -2 4 5 -2 -1 2 4 1 2 8 2 8 1 3 5

*/
