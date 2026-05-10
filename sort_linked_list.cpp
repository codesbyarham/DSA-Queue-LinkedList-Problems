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

void insertAtHead(LinkedList& L, int x)
{
    Node* nd = new Node();
    nd->val  = x;
    nd->next = L.head;
    L.head   = nd;

    if (!L.tail)
        L.tail = nd;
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


void sortList(LinkedList& L)
{
    int        n  = 0;
    LinkedList sc = createCopy(L);

    while (!isEmpty(sc))
    {
        deleteFromHead(sc);
        n++;
    }

    for (int i = 0; i < n - 1; i++)
    {
        LinkedList w   = createCopy(L);
        LinkedList buf;

        for (int j = 0; j < n - 1 - i; j++)
        {
            int a = deleteFromHead(w);
            int b = deleteFromHead(w);

            if (a <= b)
            {
                insertAtTail(buf, a);
                insertAtHead(w,   b);
            }
            else
            {
                insertAtTail(buf, b);
                insertAtHead(w,   a);
            }
        }

        while (!isEmpty(w))
            insertAtTail(buf, deleteFromHead(w));

        L = buf;
    }
}


int main()
{
    LinkedList L;

    int arr[] = {5, 1, 4, 2, 3};

    for (int x : arr)
        insertAtTail(L, x);

    cout << "Before: ";
    LinkedList tmp = createCopy(L);
    while (!isEmpty(tmp))
    {
        cout << deleteFromHead(tmp);
        if (!isEmpty(tmp))
            cout << " -> ";
    }

    sortList(L);

    cout << "\nAfter:  ";
    while (!isEmpty(L))
    {
        cout << deleteFromHead(L);
        if (!isEmpty(L))
            cout << " -> ";
    }

    cout << endl;
    return 0;
}
