#include<bits/stdc++.h>
using namespace std;

string s;
int x, y;

int main (){
int i;
	
	cin>>s;
	int d=s.size();
	for(i=0;i<d;i++){
		if(s[i]=='U') y+=1;
		else if(s[i]=='D') y-=1;
		else if(s[i]=='L') x-=1;
		else x+=1;
	}
	
	if(y<0){
		for(i=y;i<0;i++){
			printf("U");
		}
	}
	else if(y>0){
		for(i=y;i>0;i--){
			printf("D");
		}
	}
	if(x<0){
		for(i=x;i<0;i++){
			printf("R");
		}
	}
	else if(x>0){
		for(i=x;i>0;i--){
			printf("L");
		}
	}
	
	return 0;
}
