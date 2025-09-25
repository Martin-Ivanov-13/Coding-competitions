#include <bits/stdc++.h>
using namespace std;

int x1, y1, x2, y2, a, b, t;

void tRun(){
	scanf("%d %d %d %d %d %d", &x1, &y1, &x2, &y2, &a, &b);
	
	int dx=abs(x1-x2);
	int dy=abs(y1-y2);
	a=a-dx+1;
	b=b-dy+1;
	printf("%d", a*b);
}

int main (){
int i;
	scanf("%d", &t);
	for(i=1;i<=t;i++) tRun();
	return 0;
}
