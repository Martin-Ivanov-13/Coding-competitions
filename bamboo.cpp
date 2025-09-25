#include <bits/stdc++.h>
using namespace std;

long long n, k, a[150001], b[150001];
multiset <long long> s;
multiset <long long>::iterator it;
long long sum;		
		
int main (){
int i;
	
	scanf("%d%d", &n, &k);
	k--;
	for(i=1;i<=k;i++){
		scanf("%d%d", &a[i], &b[i]);
		s.insert(-b[i]);
	}
	for(i=k+1;i<=n;i++){
		scanf("%d%d", &a[i], &b[i]);
		a[i-k]*=(-*s.begin());
		sum+=a[i-k];
		s.erase(s.find(-b[i-k]));
		s.insert(b[i]);
	}
	for(i=n-k+1;i<=n;i++){
		sum=sum+a[i]*(-*s.begin());
		s.erase(s.find(-b[i]));
	}

	printf("%d", sum);

	return 0;		
}
