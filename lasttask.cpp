#include <bits/stdc++.h>
using namespace std;

multiset <unsigned long long> s;
multiset <unsigned long long>::iterator it;
unsigned long long n, p, sum=0;

int main (){
unsigned long long i;	
	
	scanf("%lld", &n);
	for(i=1;i<=n;i++){
		scanf("%lld", &p);
		s.insert(p);
	}
	
	unsigned long long a, b;
	while(1){
		it=s.begin();
		a=*it;
		s.erase(s.begin());
		it=s.begin();
		b=*it;
		s.erase(s.begin());
		sum+=a+b;
		s.insert(a+b);
		if(s.size()==1) break;
	}
	
	printf("%lld",sum);
	
	return 0;
}
