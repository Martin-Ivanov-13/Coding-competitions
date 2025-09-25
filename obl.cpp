#include <iostream>
#include <stdio.h>
using namespace std;

int n, m, k, t, r[100001], s[100001], tr[100001], ts[100001];

int main (){
int i,j;
	
	scanf("%d %d", &n, &m);
	int maxhor=0, maxver=0;
	scanf("%d", &k);
	for(i=1;i<=k;i++){
		scanf("%d %d", &r[i], &s[i]);
		if(r[i]>maxhor) maxhor=r[i];
		if(s[i]>maxver) maxver=s[i];
	}
	int brMh=0, brMv=0, br=0, l=999999, r=-666;
	for(i=1;i<=maxhor;i++){
		for(j=1;j<=k;j++){
			if(r[j]==i){
				br++;
				if(s[j]<l) l=s[j];
				if(s[j]>r) r=s[j];
			}
			if(r-l+1!=br) brMh++;
			br=0; l=99999; r=0;
		}
	}
	scanf("%d", &t);
	for(i=1;i<=t;i++){
		scanf("%d %d", &tr[i], &ts[i]);
		
	}
	
	return 0;
}
