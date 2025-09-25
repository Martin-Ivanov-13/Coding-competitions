/*

    Чете редове с различен брой числа и пъха във вектор по редове.
    Спира при последен ред 0.

*/
#include<iostream>
#include<vector>
using namespace std;

vector <int> v[11];
int main()
{
    char c;
    int k,br=1;
    while(1) {
        //cin>>k;
        scanf("%d",&k);
        v[br].push_back(k);
        if (k==0) break;
        cin.get(c);
        if (c=='\n')
            br++;
    }
    br--;
    for (int i=1; i<=br; i++) {
        for (int j=0; j<v[i].size(); j++) cout<<v[i][j]<<" ";
        cout<<endl;
    }
return 0;
}
/*
1 2
1 3 4 5 6
4 5 6
1 2 3 4
1
2 3 4 5
0

*/