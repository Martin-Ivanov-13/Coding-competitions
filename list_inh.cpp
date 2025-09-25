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
        data = d;
        prev = nullptr;
        next = nullptr;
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
        head = nullptr;
        tail = nullptr;
        _size = 0;
    }

    /**
     * Dobavi chisloto `d` v kraq na spisuka
     */
    void push_back(int d)
    {
        ListElement* tmp = new ListElement(d);
        tmp->next = nullptr;
        tmp->prev = tail;

        if (head == nullptr) {
            head = tmp;
        }

        if (tail != nullptr) {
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
        tmp->prev = nullptr;

        if (head != nullptr) {
            head->prev = tmp;
        }

        if (tail == nullptr) {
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
        if (tail == nullptr) {
            return;
        }

        if (head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
        } else {
            ListElement *oldTail = tail;
            tail = tail->prev;
            tail->next = nullptr;

            delete oldTail;
        }

        _size --;
    }

    /**
     * Mahni purvoto chislo ot spisuka
     */
    void pop_front()
    {
        if (head == nullptr) {
            return;
        }

        if (head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
        } else {
            ListElement *oldHead = head;
            head = head->next;
            head->prev = nullptr;

            delete oldHead;
        }

        _size --;
    }

    /**
     * Vurni chilsoto koeto e v kraq na spisuka. Ako spisuka e prazen vurni -1
     */
    int back() {
        if (tail != nullptr) {
            return tail->data;
        } else {
            return -1;
        }
    }

    /**
     * Vurni chilsoto koeto e v nachaloto na spisuka. Ako spisuka e prazen vurni -1
     */
    int front() {
        if (head != nullptr) {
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
        while (curr) { // same as while(curr != nullptr)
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
        while (curr) { // same as while(curr != nullptr)
            cout << curr->data << " ";
            curr = curr->prev;
        }
        cout << endl;
    }
};

int main()
{
    MyList l;
    int N;
    cin >> N;

    for (int i = 0; i < N; i++) {
        char comm, kude;
        int chislo;

        cin >> comm >> kude;

        if (comm == '+') {
            cin >> chislo;
        }

        if (comm == '+') {
            if (kude == 'b') {
                l.push_front(chislo);
            } else {
                l.push_back(chislo);
            }
        } else if (comm == '-') {
            if (kude == 'b') {
                l.pop_front();
            } else {
                l.pop_back();
            }
        } else {
            if (kude == 'b') {
                cout << l.front() << endl;
            } else if (kude == 'e') {
                cout << l.back() << endl;
            } else {
                cout << l.size() << endl;
            }

        }
    }

    return 0;
}
