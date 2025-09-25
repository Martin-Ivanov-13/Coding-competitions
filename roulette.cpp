#include <bits/stdc++.h>
using namespace std;

int x, bankroll=0;

int main (){
int i, j;	
	
	srand(time(0));
	for(i=1;i<=1000;i++){
		x=rand()%54+1;
		bankroll-=5;
		if(bankroll==-3500) break;
		if(x<=26) bankroll+=10;
	}
	cout<<"bankroll="<<bankroll<<endl;
	return 0;
}
