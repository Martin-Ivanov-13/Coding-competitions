#include <bits/stdc++.h>
using namespace std;

string s;
int br[1001], n;

int main (){
int i, t;	
	
	cin>>s;
	s="#"+s;
	n=s.size();
	for(i=2;i<n;i++){
		t=i;
		while(1){
			if(s[i]==s[br[t-1]+1]){
				br[i]=br[t-1]+1;
				break;
			}
			if(t==1)break;
			t=br[t-1]+1;
		}
	}
	
	for(i=1;i<n;i++) printf("%d ", br[i]);
	
	return 0;
}
