#include <cmath>
#include <iostream>
using namespace std;



template <typename T>
class StackI {
public:
	virtual int size() = 0;
	virtual void push_back(T number) = 0;
	virtual void pop_back() = 0;
	virtual T back() = 0;	
	
	void Empty(){
		while(size()>0){
			pop_back();
		}
	}
};

/*
template <typename T>
void Empty (StackI <T> &s){
	while(s.size()>0){
		s.pop_back();
	}
}
*/

template <typename T>
class MyStack : public StackI <T> {
public:
    int pos;
    T a[10];
    MyStack() {
        pos = 0;
    }

    int size() {
     return pos;
    }

    void push_back(T number)
    {
        a[pos] = number;
        pos++;
    }

    void pop_back() {
        pos = max(0, pos - 1);
    }

    T back() {
        return a[pos - 1];
    }
    

    T& operator[](int i) {
        return a[i];
    }
};

void assert(bool flag, const string msg) {
    if (!flag) {
        cerr << msg;
        exit(-1);
    }
}

/*
 * Edin element na svurzaniq spisuk
 */
template <typename T>
class ListElement {
public:
    T data;
    ListElement<T>* prev;
    ListElement<T>* next;
    ListElement(T d)
    {
        data = d;
        prev = NULL;
        next = NULL;
    }
};

/*
 * Klasa list sudurzasht celiq svurzn spisuk
 */
template <typename T>
class MyList : public StackI <T>{
    // Nachalo na svurzaniq spisuk
    ListElement<T>* head;
    // Krai na svurzaniq spisuk
    ListElement<T>* tail;
    /* MOZE DA DOBAVITE OSHTE EDNA PROMENLIVA TUK AKO ISKATE */
    int _size;

public:
    /**
     * Konstruktor suzdavasht prazen svurzan spisuk
     * Podskazka:
     *  Kogato svurzaniq spisuk e prazen head == NULL i tail == NULL.
     *  Kogato svurzaniq spisuk ima 1 elemnt A, head == A i tail == A.
     */
    MyList()
    {
        head = NULL;
        tail = NULL;
        _size = 0;
    }
	
    /**
     * Dobavi chisloto `d` v kraq na spisuka
     */
    void push_back(T d)
    {
        ListElement<T>* tmp = new ListElement<T>(d);
        tmp->next = NULL;
        tmp->prev = tail;

        if (head == NULL) {
            head = tmp;
        }

        if (tail != NULL) {
            tail->next = tmp;
        }

        tail = tmp;
        _size++;
    }

    /**
     * Dobavi chisloto `d` v nachaloto na spisuka
     */
    void push_front(T d)
    {
        ListElement<T>* tmp = new ListElement<T>(d);

        tmp->next = head;
        tmp->prev = NULL;

        if (head != NULL) {
            head->prev = tmp;
        }

        if (tail == NULL) {
            tail = tmp;
        }
        head = tmp;
        _size++;
    }

    /**
     * Mahni poslednoto chislo ot spisuka
     */
    void pop_back()
    {
        if (tail == NULL) {
            return;
        }

        if (head == tail) {
            delete head;
            head = NULL;
            tail = NULL;
        } else {
            ListElement<T> *oldTail = tail;
            tail = tail->prev;
            tail->next = NULL;

            delete oldTail;
        }

        _size --;
    }

    /**
     * Mahni purvoto chislo ot spisuka
     */
    void pop_front()
    {
        if (head == NULL) {
            return;
        }

        if (head == tail) {
            delete head;
            head = NULL;
            tail = NULL;
        } else {
            ListElement<T> *oldHead = head;
            head = head->next;
            head->prev = NULL;

            delete oldHead;
        }

        _size --;
    }

    /**
     * Vurni chilsoto koeto e v kraq na spisuka. Ako spisuka e prazen vurni -1
     */
    T back() {
        if (tail != NULL) {
            return tail->data;
        } else {
            return -1;
        }
    }

    /**
     * Vurni chilsoto koeto e v nachaloto na spisuka. Ako spisuka e prazen vurni -1
     */
    T front() {
        if (head != NULL) {
            return head->data;
        } else {
            return -1;
        }
    }

    int size() {
        return _size;
    }

    /**
     * Printirai spisuka.
     */
    void print()
    {
        ListElement<T>* curr = head;
        while (curr) { // same as while(curr != NULL)
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }

    /**
     * Printirai spisuka na obratno.
     */
    void print_reverse()
    {
        ListElement<T>* curr = tail;
        while (curr) { // same as while(curr != NULL)
            cout << curr->data << " ";
            curr = curr->prev;
        }
        cout << endl;
    }
};

int main() {
    MyStack<int> s;
    s.push_back(1);
    s.push_back(4);
    s.push_back(7);
    s.push_back(9);
	
	int x;
	
    assert(s.back() == 9, "Ochakvame 9 otgore.");
    cout<< s.back() << endl;
    assert(s.size() == 4, "Razmera trqbva da e 4.");
	cout << s.size() <<endl;
	
	cout<<endl;
	
    s.pop_back();
    assert(s.back() == 7, "Ochakvame 7 otgore.");
    cout<< s.back() <<endl;
    assert(s.size() == 3, "Razmera trqbva da e 3.");
	cout<< s.size() <<endl;

	cout<<endl;
	
    s.pop_back();
    s.pop_back();
    assert(s.back() == 1, "Ochakvame 1 otgore.");
    cout<< s.back() <<endl;
    assert(s.size() == 1, "Razmera trqbva da e 1.");
    cout<< s.size() <<endl;

	cout<<endl;
	
    s.pop_back();
    assert(s.size() == 0, "Razmera trqbva da e 0.");
	cout<< s.size() <<endl;
    s.push_back(42);
    assert(s.back() == 42, "Ochakvame 42 otgore.");
    cout<< s.back() <<endl;
    assert(s.size() == 1, "Razmera trqbva da e 1.");
    cout<< s.size() <<endl;
    cout<<endl;
    cout << "O.K.\n";
	cout<<endl;
	
    MyStack<bool> s1;
    s1.push_back(true);
    s1.push_back(false);
    s1.push_back(true);

    assert(s1.back() == true, "Ochakvame true otgore.");
    cout<< s1.back() <<endl;
    assert(s1.size() == 3, "Razmera trqbva da e 1.");
    cout<< s1.size() <<endl;
    cout<<endl;

    MyList<int> l;
    l.push_back(1);
    l.push_back(22);
    l.push_back(13);
    MyStack<bool> ll;
    ll.push_back(false);
    ll.push_back(true);
    
    ll.Empty();
    l.Empty();
    
    cout<<ll.size()<<endl;
    cout<<l.size()<<endl;
    
    return 0;
}
