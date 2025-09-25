#include <bits/stdc++.h>
using namespace std;

string s;
int k, n, a[500001], b[500001], c[500001];

int main (){
int i, j;	
	
	//freopen("garland.00.in", "r", stdin);
	
	scanf("%d", &n);
	cin>>s;
	
	int ba=0;
	for(i=0;i<=n-1;i++){ // a[] & c[]
		if(s[i]=='0'){
			a[++ba]=i;
			c[i]=ba;
		}
	}
	
	int p=-1;
	for(i=n-1;i>=0;i--){ // b[]
		if(s[i]=='0'){
			b[i]=p;
		}
		if(s[i]=='0' && s[i-1]=='1'){
			p=i;
		}
	}
	
	//for(i=1;i<=ba;i++) cout<<a[i]<<" ";
	//cout<<endl;
	//for(i=0;i<=n-1;i++) cout<<b[i]<<" "<<c[i]<<endl;
	
	int br, maxx=n-ba, kmaxx=0;
	for(int k=1;k<=ba/2;k++){
		br=0;
		p=1;
		while(1){
		 	p+=k-1;
		 	if(b[a[p]]==-1){
		 		br++;
		 		break;
			}
			if(p>=ba){
				break;
			}
			br++;
			p=c[b[a[p]]];
		}
		//cout<<br<<endl;
		if(br>maxx) {
			maxx=br;
			kmaxx=k;
		}
	}
	
	printf("%d %d", maxx, kmaxx);
	
	return 0;
}
