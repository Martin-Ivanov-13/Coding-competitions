#include <iostream>
#include <map>
using namespace std;

map <char,int> m;

int main (){
	
/* begin\end
	m['b']=100;
	m['a']=200;
	m['c']=300;
	map <char,int>::iterator it;
	for(it=m.begin(); it!=m.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}	
*/
/* rbegin\rend
	m['x']=100;
	m['y']=200;
	m['z']=300;
	map <char,int>::reverse_iterator rit;
	for(rit=m.rbegin(); rit!=m.rend(); ++rit){
		cout<<rit->first<<" = "<<rit->second<<endl;
	}
*/
/* empty\size
	m['a']=10;
	m['b']=20;
	m['c']=30;
	cout<<"size = "<<m.size()<<endl;
	while(!m.empty()){
		cout<<m.begin()->first<<" = "<<m.begin()->second<<endl;
		m.erase(m.begin());
	}		
*/
/* max_size
	map <int,int> m1;
	if(m1.max_size()>=1000) cout<<"This map can contian 1000 elements";
	 else cout<<"This map cannot contain 1000 elements";
*/
/* insert
	// single parameter instertion
	m.insert(pair<char,int> ('a', 100));
	m.insert(pair<char,int> ('z', 200));
	pair<map<char,int>::iterator,bool> ret;
	ret=m.insert(pair<char,int> ('z', 500));
	if(ret.second==false){
		cout<<"element already exists with a value of "<<ret.first->second<<endl;
	}
	// hint position instertion
	map<char,int>::iterator it=m.begin();
	m.insert(it, pair<char,int> ('b', 300)); // max efficiency
	m.insert(it, pair<char,int> ('c', 400)); // no max efficiency
	cout<<"m contains:"<<endl;
	for(it=m.begin(); it!=m.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	} 
	// range insertion
	map<char,int> m1;
	m1.insert(m.begin(), m.find('c'));
	cout<<"m1 contains:"<<endl;
	for(it=m1.begin(); it!=m1.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}
*/	
/* erase\find
	map<char,int>::iterator it;
	m['a']=10;
    m['b']=20;
    m['c']=30;
    m['d']=40;
    m['e']=50;
    m['f']=60;
    // erasing by iterator
    it=m.find('b');
    m.erase(it);
    // erasing by key
    m.erase('c');
    // erasing by range
    it=m.find('e');
    m.erase(it, m.end());
    for(it=m.begin(); it!=m.end(); ++it){
    	cout<<it->first<<" = "<<it->second<<endl;
	}
*/	
/* swap
	map<char,int> foo, bar;
	foo['x']=100;
	foo['y']=200;
	bar['a']=11;
	bar['b']=22;
	bar['c']=33;
	foo.swap(bar);
	map<char,int>::iterator it;
	cout<<"foo:"<<endl;
	for(it=foo.begin(); it!=foo.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}	
	cout<<"bar:"<<endl;
	for(it=bar.begin(); it!=bar.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}	
*/		
/* clear
	m['x']=100;
	m['y']=200;
	m['z']=300;
	m.clear();
	m['a']=11;
	m['b']=22;
	map<char,int>::iterator it;
	for(it=m.begin(); it!=m.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}		
*/
/* count
	char c;
	m['a']=101;
	m['c']=202;
	m['f']=303;
	for(c='a'; c<'h'; c++){
		cout<<c;
		if(m.count(c)>0) cout<<" is an element of m with value of "<<m.find(c)->second;
		 else cout<<" isn't an element of m";
		cout<<endl; 	
	}
*/
/* upper_bound\lower_bound
	map<char,int>::iterator itlow, itup;
	m['a']=20;		
	m['b']=40;
	m['c']=60;
	m['d']=80;
	m['e']=100;
	itlow=m.lower_bound('b'); // itlow points to b
	itup=m.upper_bound('d'); // itup points to e
	m.erase(itlow,itup);
	map<char,int>::iterator it;
	for(it=m.begin(); it!=m.end(); ++it){
		cout<<it->first<<" = "<<it->second<<endl;
	}
*/	
	return 0;
}
