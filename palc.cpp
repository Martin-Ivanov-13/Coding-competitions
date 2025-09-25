#include <bits/stdc++.h>
using namespace std;

string s;
long long a[1001][1001], p, k;
long long mod=1000000000+7;

int main (){
long long i, j;

	cin>>s;
	int d;
	d=s.size();
	
	for(i=0;i<d;i++) a[i][i]=1;
	
	for(i=1;i<d;i++){
		for(j=0;j<d;j++){
			p=j+i;
			a[j][p]=a[j+1][p]+1; a[j][p]%=mod;
			for(k=j+1;k<=p;k++){
				if(s[j]==s[k]){
					a[j][p]+=a[j+1][k-1]+1; a[j][p]%=mod;
				}
			}
		}
	}
		
	printf("%d", a[0][d-1]);	
	
	return 0;
}
/*
aba
 out: 5

acbac
 out: 11

abba
 out: 9

salam
 out: 7
 
musala
 out: 8

saturday
 out: 13
 
roulette
 out: 13
 
zzalla
 out: 12
 
abccba
 out:

abcba
 out: 12        
*/
