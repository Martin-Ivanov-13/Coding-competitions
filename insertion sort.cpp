#include <bits/stdc++.h>
using namespace std;

int n, a[1001]={2, 1, 4, 5, 3};

int main (){
int i;	
	
	/*
	scanf("%d", &n);
	for(i=1;i<=n;i++) scanf("%d", &a[i]);
	*/n=5;
	
	int p, q;
	for(i=1;i<=n;i++){
		p=a[i];
		q=i;
		while(q>0 && a[q-1]>=p){
			a[q]=a[q-1];
			q--;
		}
		a[q]=p;
	}
	
	for(i=1;i<=n;i++) cout<<a[i]<<" ";
	
	return 0;
}
