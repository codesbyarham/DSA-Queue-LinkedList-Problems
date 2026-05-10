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

struct Stack
{
    int data[100];
    int tp;

    Stack()
    {
        tp = -1;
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

bool isQueueEmpty(Queue& q)
{
    return q.sz == 0;
}

Queue createCopy(Queue q)
{
    return q;
}


void push(Stack& s, int x)
{
    s.tp++;
    s.data[s.tp] = x;
}

int top(Stack& s)
{
    return s.data[s.tp];
}

void pop(Stack& s)
{
    s.tp--;
}

bool isStackEmpty(Stack& s)
{
    return s.tp == -1;
}

Stack createCopy(Stack s)
{
    return s;
}


int main()
{
    Queue Q;
    Stack S;

    int arr[] = {-3, -2, 7, 3, 2};

    for (int x : arr)
        enqueue(Q, x);

    while (!isQueueEmpty(Q))
    {
        int x = peek(Q);
        dequeue(Q);
        push(S, x);

        bool go = true;

        while (go)
        {
            go = false;

            Stack ch = createCopy(S);

            if (isStackEmpty(ch)) break;
            int t1 = top(ch);
            pop(ch);

            if (isStackEmpty(ch)) break;
            int t2 = top(ch);
            pop(ch);

            if (isStackEmpty(ch)) break;
            int t3 = top(ch);

            if (t1 >= 0 && t2 >= 0 && t3 < 0)
            {
                pop(S);
                pop(S);
                pop(S);

                int r = 0;

                if      (t3 == -1) r = t2 + t1;
                else if (t3 == -2) r = t2 * t1;
                else if (t3 == -3) r = t2 / t1;

                push(S, r);
                go = true;
            }
        }
    }

    cout << "Result: " << top(S) << endl;

    return 0;
}
