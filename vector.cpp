#include <iostream>
#include <vector>
using namespace std;

vector <int> v;

int main (){
	
/* begin\end\push_back
	for(int i=1;i<=5;i++) v.push_back(i);
	vector <int>::iterator it;
	for(it=v.begin(); it!=v.end(); ++it){
		cout<<*it<<" ";
	}	
*/	
/* rbegin\rend
	vector <int> v1(5); 
	int i=0;
	vector <int>::reverse_iterator rit;
	for(rit=v1.rbegin(); rit!=v1.rend(); ++rit) *rit=++i;
	vector <int>::iterator it;
	for(it=v1.begin(); it!=v1.end(); ++it){
		cout<<*it<<" ";
	}
*/
/* size\capacity\max_size\pop_back\clear
	for(int i=1;i<=10;i++)	v.push_back(i);
	cout<<"size: "<<v.size()<<endl;
	v.pop_back();
	cout<<"size: "<<v.size()<<endl;
	v.clear();
	cout<<"vector cleared"<<endl;
	for(int i=1;i<=100;i++) v.push_back(i);
	cout<<"size: "<<v.size()<<endl;
	cout<<"capacity: "<<v.capacity()<<endl;
	cout<<"max_size: "<<v.max_size()<<endl;
*/
/* resize
	for(int i=1;i<=10;i++) v.push_back(i);
	v.resize(5); // n is less than the current size
	for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
	cout<<endl;
	v.resize(8, 100); // n is more than the current size (val is specified)
	for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
	cout<<endl;
	v.resize(12); // n is more than the current size (val is unspecified)
	for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
*/	 
/* empty\back
	int sum=0;
	for(int i=1;i<=10;i++) v.push_back(i);
	while(!v.empty()){
		sum+=v.back();
		v.pop_back();
	}
	cout<<sum;
*/
/* reserve
	vector <int>::size_type sz;
	vector <int> foo;
	sz=foo.capacity();
	cout<<"foo:"<<endl;
	for(int i=1;i<=100;i++){
		foo.push_back(i);
		if(sz!=foo.capacity()){
			sz=foo.capacity();
			cout<<"capacity changed to "<<sz<<endl;
		}
	}
	vector <int> bar;
	sz=bar.capacity();
	bar.reserve(100); // only difference with foo
	cout<<"bar:"<<endl;
	for(int i=1;i<=100;i++){
		bar.push_back(i);
		if(sz!=bar.capacity()){
			sz=bar.capacity();
			cout<<"capacity changed to "<<sz<<endl;
		}
	}
*/			
/* at(useless)
	vector <int> v1(10);
	for(int i=0;i<v1.size();i++) v1.at(i)=i;
	for(int i=0;i<v1.size();i++) cout<<v1.at(i)<<" ";
*/
/* front	
	v.push_back(78);
	v.push_back(16);
	cout<<"front = "<<v.front()<<endl;
	cout<<"back = "<<v.back();
*/	
/* assign
	int i; 
	vector <int> v1,v2,v3;
	vector <int>::iterator it;
	v1.assign(7, 100); // 7 ints with value of 100	
	it=v1.begin()+1;
	v2.assign(it, v1.end()-1); // the central 5 elements of v1
	int a[]={11,22,33};
	v3.assign(a, a+3); // assigning from array
	cout<<"v1:"<<endl;
	for(i=0;i<v1.size();i++) cout<<v1[i]<<" ";
	cout<<endl;
	cout<<"v2:"<<endl;
	for(i=0;i<v2.size();i++) cout<<v2[i]<<" ";
	cout<<endl;
	cout<<"v3:"<<endl;
	for(i=0;i<v3.size();i++) cout<<v3[i]<<" ";
*/
/* insert
	vector <int> v1(3,100);  // 3 ints with value of 100
	vector <int>::iterator it;
	it=v1.begin();
	it=v1.insert(it, 200); // inserts an element with value of 200 before it(v1.begin()) 
	v1.insert(it, 2, 300); // inserts 2 elements with value of 300 before it(v1.begin())
	//it no longer valid
	it=v1.begin();
	vector <int> v2(2,400); // 2 ints with value of 400
	v1.insert(it+2, v2.begin(), v2.end()); // inserts all elements from v2.begin() to v2.end() starting at it+2(v1.begin()+2)
	int a[]={11,22,33};
	v1.insert(v1.begin(), a, a+3); // inserting from array starting at v1.begin()
	for(it=v1.begin(); it!=v1.end(); ++it) cout<<*it<<" ";
*/
/* erase
	for(int i=1;i<=10;i++) v.push_back(i);
	v.erase(v.begin()+5); // erase single element
	v.erase(v.begin(), v.begin()+3); // erase a range of elements
	for(int i=0;i<v.size();i++) cout<<v[i]<<" ";	
*/
/* swap
	vector <int> foo(2,100); // 2 ints with value of 100
	vector <int> bar(5,200); // 5 ints with value of 200
	foo.swap(bar);
	int i;
	cout<<"foo:"<<endl;
	for(i=0;i<foo.size();i++) cout<<foo[i]<<" ";
	cout<<endl;
	cout<<"bar:"<<endl;
	for(i=0;i<bar.size();i++) cout<<bar[i]<<" ";
*/	
	return 0;
}
