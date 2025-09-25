#include <bits/stdc++.h>
using namespace std;

class StackI {
	
};

class ListElement {
public:
    int data;
    ListElement* prev;
    ListElement* next;
    ListElement(int d)
    {
        data = d;
        prev = NULL;
        next = NULL;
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
    void push_back(int d)
    {
        ListElement* tmp = new ListElement(d);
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
    void push_front(int d)
    {
        ListElement* tmp = new ListElement(d);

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
            ListElement *oldTail = tail;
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
            ListElement *oldHead = head;
            head = head->next;
            head->prev = NULL;

            delete oldHead;
        }

        _size --;
    }

    /**
     * Vurni chilsoto koeto e v kraq na spisuka. Ako spisuka e prazen vurni -1
     */
    int back() {
        if (tail != NULL) {
            return tail->data;
        } else {
            return -1;
        }
    }

    /**
     * Vurni chilsoto koeto e v nachaloto na spisuka. Ako spisuka e prazen vurni -1
     */
    int front() {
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
        ListElement* curr = head;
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
        ListElement* curr = tail;
        while (curr) { // same as while(curr != NULL)
            cout << curr->data << " ";
            curr = curr->prev;
        }
        cout << endl;
    }
};

class MyStack {
public:
    int pos;
    int a[10005];
    MyStack() {
        pos = 0;
    }

    int size() {
     return pos;
    }

    void push_back(int number)
    {
        a[pos] = number;
        pos++;
    }

    void pop_back() {
        pos = max(0, pos - 1);
    }

    int front() {
        return a[pos - 1];
    }

    int& operator[](int i) {
        return a[i];
    }
};

int main () {
	
	
	return 0;
}
