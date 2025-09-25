#include <bits/stdc++.h>
using namespace std;

struct Tel{
	Tel* v[26];
	bool dumae;
	Node(){
		dumae=false;
		for(int i=0;i<26;i++) v[i]=NULL;
	}
};
Tel* koren = new Tel();
int n, q;
string s;

void Add(){
int i, code;	
	Tel* curr=koren;
	for(i=0;i<s.size();i++){
		code=s[i]-'a';
		if(curr->v[code]==NULL)
            curr->v[ code ] = new Tel();
        curr = curr->v[ code ];
    }
    curr->dumae=true;
}

void Query()
{
int i, code;	
	
	Tel* curr=koren;
    for(int i=0; i<s.size(); i++)
    {
        code = s[i] - 'a';
        if(curr->v[ code ]==NULL)
        {
            cout<<"No"<< endl;
            return;
        }
        curr = curr->v[code];
    }
    if(curr->dumae) cout<<"Yes"<< endl;
    else cout<<"No"<< endl;
}

int main (){
int i, j;	
	
	scanf("%d", &n);
	for(i=1;i<=n;i++){
		cin>>s;
		Add();
	}
	scanf("%d", &q);
	for(i=1;i<=q;i++){
		cin>>s;
		Query();
	}
	return 0;
}
