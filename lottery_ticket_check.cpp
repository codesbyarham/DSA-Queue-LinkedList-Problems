#include <iostream>
using namespace std;


struct Node
{
    int   val;
    Node* next;
};

struct LinkedList
{
    Node* head;
    Node* tail;

    LinkedList()
    {
        head = NULL;
        tail = NULL;
    }
};


void insertAtTail(LinkedList& L, int x)
{
    Node* nd  = new Node();
    nd->val   = x;
    nd->next  = NULL;

    if (!L.tail)
    {
        L.head = nd;
        L.tail = nd;
    }
    else
    {
        L.tail->next = nd;
        L.tail       = nd;
    }
}

int deleteFromHead(LinkedList& L)
{
    int   x   = L.head->val;
    Node* tmp = L.head;

    L.head = L.head->next;

    if (!L.head)
        L.tail = NULL;

    delete tmp;
    return x;
}

bool isEmpty(LinkedList& L)
{
    return L.head == NULL;
}

LinkedList createCopy(LinkedList L)
{
    LinkedList cp;
    Node*      cur = L.head;

    while (cur)
    {
        insertAtTail(cp, cur->val);
        cur = cur->next;
    }

    return cp;
}


int checkIfWon(LinkedList L)
{
    LinkedList cp  = createCopy(L);
    int        d[100];
    int        n   = 0;
    int        sum = 0;

    while (!isEmpty(cp))
    {
        d[n] = deleteFromHead(cp);
        n++;
    }

    for (int i = 0; i < n; i++)
        sum += d[i];

    bool pal = true;

    for (int i = 0; i < n / 2; i++)
    {
        if (d[i] != d[n - 1 - i])
        {
            pal = false;
            break;
        }
    }

    bool four = (n == 4);
    bool hi   = (sum > 20);

    if (pal && four && hi) return 3000;
    if (pal)               return 2000;
    if (four && hi)        return 1000;

    return 0;
}


int main()
{
    LinkedList L1, L2, L3, L4;

    int t1[] = {4, 2, 1, 2, 4};
    int t2[] = {5, 6, 5, 7};
    int t3[] = {9, 1, 1, 9};
    int t4[] = {2, 1, 1, 7, 1, 8};

    for (int x : t1) insertAtTail(L1, x);
    for (int x : t2) insertAtTail(L2, x);
    for (int x : t3) insertAtTail(L3, x);
    for (int x : t4) insertAtTail(L4, x);

    cout << "Ticket 1 Prize: Rs. " << checkIfWon(L1) << endl;
    cout << "Ticket 2 Prize: Rs. " << checkIfWon(L2) << endl;
    cout << "Ticket 3 Prize: Rs. " << checkIfWon(L3) << endl;
    cout << "Ticket 4 Prize: Rs. " << checkIfWon(L4) << endl;

    return 0;
}
