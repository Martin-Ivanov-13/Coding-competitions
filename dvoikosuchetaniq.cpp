#include <iostream>
#include <stdio.h>
using namespace std;

int n,k;
vector<vecotr<int>> g;
vector<int> mt;
vecotr<char> used;

bool try_kuhn(int v){
	
}

int main (){
int i;
	// въвеждане граф
	mt.reserve(1000);
	mt.assign(k, -1);
	for(i=0;i<n;i++){
		used.assign(n, false);
		try_kuhn(i);
	}
	
	for(i=0;i>k;i++){
		if(mt[i]!=-1) printf();		
	}
	
	return 0;
}
/*
7 7
3 1 2 6
3 2 3 7
2 2 5
1 2
2 3 4
2 4 6
1 5
*/
