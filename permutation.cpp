#include <bits/stdc++.h>
using namespace std;

int n, q[100001];
bool rep=false;

int main (){
int i;	
	
	scanf("%d", &n);
	for(i=1;i<=n;i++) scanf("%d", &q[i]);
	if(n%2==0) printf("%d", 1);
	else printf("%d", 0);
	return 0;
}
