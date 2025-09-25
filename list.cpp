#include <iostream>
using namespace std;

/*
 * Edin element na svurzaniq spisuk
 */
class ListElement {
public:
    int data;
    ListElement* prev;
    ListElement* next;
    ListElement(int d)
    {
        data=d;
        prev=NULL;
        next=NULL;
    }
};

/*
 * Klasa list sudurzasht celiq svurzn spisuk
 */
class MyList {
    // Nachalo na svurzaniq spisuk
    ListElement* head;
    // Krai na svurzaniq spisuk
    ListElement* tail;
    /* MOZE DA DOBAVITE OSHTE EDNA PROMENLIVA TUK AKO ISKATE */
	long long l=0;
public:
    /**
     * Konstruktor suzdavasht prazen svurzan spisuk
     * Podskazka:
     *  Kogato svurzaniq spisuk e prazen head == NULL i tail == NULL.
     */
    MyList()
    {
    	//cerr<<0;
        head=NULL;
        //cerr<<0;
        tail=NULL;
    }

    /**
     * Dobavi chisloto `d` v kraq na spisuka
     */
    void push_back(int d)
    {	
    	ListElement dd(d); 
    	if(l==0){
    		dd.next=NULL;
    		dd.prev=NULL;
    		head=dd;
    		tail=dd;
		}
		else {
			
		}
    	l++;    
    }

    /**
     * Dobavi chisloto `d` v nachaloto na spisuka
     */
    void push_front(int d)
    {
    	l++;
    }

    /**
     * Mahni poslednoto chislo ot spisuka
     */
    void pop_back()
    {
    	l--;
  		  
    }

    /**
     * Mahni purvoto chislo ot spisuka
     */
    void pop_front()
    {
    	l--;
    }

    /**
     * Vurni chilsoto koeto e v kraq na spisuka. Ako spisuka e prazen vurni -1
     */
    int back() {
        if(l==0) return -1;
         else return tail->data;
    }

    /**
     * Vurni chilsoto koeto e v nachaloto na spisuka. Ako spisuka e prazen vurni -1
     */
    int front() {
        if(l==0) return -1;
         else return head->data;
    }

    int size() {
        return l;
    }

    /**
     * Printirai spisuka.
     */
    void print()
    {
        /* POPULNI ME */
    }

    /**
     * Printirai spisuka v obraten red (ot tail kum head).
     */
    void print_reverse()
    {
        /* POPULNI ME */
    }
};

int main()
{
    /*
    * Izpolzvaite klasa MyList za da reshite zadachata.
    */

    int n, x, sz, b, e;
    char c1, c2;
    MyList list;
    
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
    	scanf("%c%c", &c1, &c2);
    	if(c1=='+'){
    		if(c2=='b'){
    			scanf("%d", &x);
    			list.push_front(x);
			}
			else if(c2=='e'){
				scanf("%d", &x);
				list.push_back(x);
			}
		}
		else if(c1=='-'){
    		if(c2=='b'){
    			list.pop_front();
			}
			else if(c2=='e'){
				list.pop_back();
			}			
		}
		else if(c1=='?'){
			if(c2=='b'){
    			b=list.front();
    			printf("%d", b);
			}
			else if(c2=='e'){
				e=list.back();
				printf("%d", e);
			}
			else if(c2=='d'){
				sz=list.size();
				printf("%d", sz);
			}
		}
	}
    
    return 0;
}
