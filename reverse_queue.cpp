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

int front(Queue& q)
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


void flip(Queue& Q)
{
    Queue res;
    int   n = 0;

    Queue c = createCopy(Q);

    while (!isEmpty(c))
    {
        dequeue(c);
        n++;
    }

    for (int i = 0; i < n; i++)
    {
        int   skip = n - 1 - i;
        Queue tmp  = createCopy(Q);
        Q          = Queue();

        for (int j = 0; j < skip; j++)
        {
            enqueue(Q, front(tmp));
            dequeue(tmp);
        }

        int x = front(tmp);
        dequeue(tmp);
        enqueue(res, x);

        while (!isEmpty(tmp))
        {
            enqueue(Q, front(tmp));
            dequeue(tmp);
        }
    }

    while (!isEmpty(res))
    {
        enqueue(Q, front(res));
        dequeue(res);
    }
}


int main()
{
    Queue Q;

    int arr[] = {1, 2, 3, 4, 5};

    for (int x : arr)
        enqueue(Q, x);

    cout << "Before: ";
    Queue tmp = createCopy(Q);
    while (!isEmpty(tmp))
    {
        cout << front(tmp) << " ";
        dequeue(tmp);
    }

    flip(Q);

    cout << "\nAfter:  ";
    while (!isEmpty(Q))
    {
        cout << front(Q) << " ";
        dequeue(Q);
    }

    cout << endl;
    return 0;
}
