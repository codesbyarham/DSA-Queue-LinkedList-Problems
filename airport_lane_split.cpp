#include <iostream>
using namespace std;


struct Queue
{
    int data[100];
    int f, r, sz;

    Queue()
    {
        f  = 0;
        r  = -1;
        sz = 0;
    }
};


void enqueue(Queue& q, int x)
{
    q.r++;
    q.data[q.r] = x;
    q.sz++;
}

int peek(Queue& q)
{
    return q.data[q.f];
}

void dequeue(Queue& q)
{
    q.f++;
    q.sz--;
}

bool isEmpty(Queue& q)
{
    return q.sz == 0;
}

Queue createCopy(Queue q)
{
    return q;
}


void printQueue(const char* label, Queue q)
{
    cout << label;

    while (q.sz > 0)
    {
        cout << q.data[q.f] << " ";
        q.f++;
        q.sz--;
    }

    cout << endl;
}


int main()
{
    Queue Q;
    Queue q1, q2, q3, q4;

    int arr[] = {12, 9, 5, 8, 7, 6, 3, 10};

    for (int x : arr)
        enqueue(Q, x);

    while (!isEmpty(Q))
    {
        int p = peek(Q);
        dequeue(Q);

        if      (p % 4 == 0) enqueue(q4, p);
        else if (p % 3 == 0) enqueue(q3, p);
        else if (p % 2 == 0) enqueue(q2, p);
        else                 enqueue(q1, p);
    }

    printQueue("q1: ", q1);
    printQueue("q2: ", q2);
    printQueue("q3: ", q3);
    printQueue("q4: ", q4);

    return 0;
}
