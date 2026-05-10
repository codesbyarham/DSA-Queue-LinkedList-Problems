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


void rmDups(Queue& Q)
{
    Queue out;
    Queue seen;

    while (!isEmpty(Q))
    {
        int  x   = front(Q);
        bool dup = false;

        dequeue(Q);

        Queue tmp;

        while (!isEmpty(seen))
        {
            int s = front(seen);
            dequeue(seen);

            if (s == x)
                dup = true;

            enqueue(tmp, s);
        }

        while (!isEmpty(tmp))
        {
            enqueue(seen, front(tmp));
            dequeue(tmp);
        }

        if (!dup)
        {
            enqueue(out, x);
            enqueue(seen, x);
        }
    }

    Q = out;
}


int main()
{
    Queue Q;

    int arr[] = {3, 1, 4, 3, 4, 2, 1};

    for (int x : arr)
        enqueue(Q, x);

    cout << "Before: ";
    Queue tmp = createCopy(Q);
    while (!isEmpty(tmp))
    {
        cout << front(tmp) << " ";
        dequeue(tmp);
    }

    rmDups(Q);

    cout << "\nAfter:  ";
    while (!isEmpty(Q))
    {
        cout << front(Q) << " ";
        dequeue(Q);
    }

    cout << endl;
    return 0;
}
