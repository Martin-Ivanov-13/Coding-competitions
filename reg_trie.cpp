#include <iostream>
using namespace std;
string s;

struct Node
{
    bool isend;
    Node* v[26];
    Node()
    {
        isend=false;
        for(int i=0; i<26; i++)
        {
            v[i]=NULL;
        }
    }
};
Node* root = new Node();

void Add()
{
    Node* curr=root;
    int i,code;
    for(int i=0; i<s.size(); i++)
    {
        code = s[i]-'a';
        if(curr->v[ code ]==NULL)
            curr->v[ code ] = new Node();
        curr = curr->v[ code ];
    }
    curr->isend=true;
}

void Query()
{
    Node* curr = root;
    int i,code;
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
    if(curr->isend) cout<<"Yes"<< endl;
    else cout<<"No"<< endl;
}

void PrintTree(Node* tek)
{
    if(tek->isend==true) cout<<"---duma e---"<< endl;
    for(int i=0; i<26; i++)
    {
        if(tek->v[i]!=NULL)
        {
            cout<<char('a' + i)<< endl;
            PrintTree(tek->v[i]);
            cout<<"rem"<< endl;
        }
    }
}

int main()
{
    int n,q;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>s;
        Add();
    }
    cin>>q;
    for(int i=0; i<q; i++)
    {
        cin>>s;
        Query();
    }
    return 0;
}
