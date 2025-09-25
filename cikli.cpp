#include <bits/stdc++.h>
using namespace std;

string s;
int pos, minn=999999;

int main (){
int i;

	cin>>s;
	int d=s.size();
	
	int t, lu, ru, t1, t2;
	for(i=0;i<d;i++){
		t=s[i]-'0';
		if(t!=0){
			if(t<minn){
				pos=i;
				minn=t;
			}
			else if(t==minn){
				lu=pos+1;
				ru=i+1;
				while(1){
					//cout<<1;
					t1=s[lu]-'0';
					t2=s[ru]-'0';
					if(t1<t2){
						break;
					}
					else if(t1>t2){
						pos=i;
						minn=t;
						break;
					}
					else{
						if(lu==d) lu=0;
						else lu++;
						if(ru==d) ru=0;
						else ru++;
					}
				}
			}
		}
	}
	
	printf("%d", pos+1);	
	
	return 0;
}
