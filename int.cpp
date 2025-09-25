#include <bits/stdc++.h>
using namespace std;

long long a, b, p=1, br;

int main (){
long long i, j;	
	
	scanf("%lld %lld", &a, &b);
	
	long long k;
	
	for(i=a;i<=b;i++){
		k=i;
		while(k!=0){
			p=p*(k%10);
			k=k/10;
		}
		if(p!=0 && i%p==0){
			cout<<i<<" ";
			br++;
		}
		p=1;
	}
	
	cout<<endl;
	printf("%d", br);

	return 0;
}
