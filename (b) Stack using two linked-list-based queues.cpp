
#include <iostream>
using namespace std;

#define SIZE 20

struct Node {
    int info;
    Node *link;
};

struct Que {
    Node *front = NULL, *rear = NULL;
    int count = 0;
};

void addQ(Que &q, int v) {
    Node *p = new Node;
    p->info = v;
    p->link = NULL;

    if (q.rear == NULL)
        q.front = p;
    else
        q.rear->link = p;

    q.rear = p;
    q.count++;
}

bool emptyQ(Que &q) {
    return q.front == NULL;
}

int sizeQ(Que &q) {
    return q.count;
}

int delQ(Que &q) {
    Node *p = q.front;
    int v = p->info;

    q.front = p->link;

    if (q.front == NULL)
        q.rear = NULL;

    delete p;
    q.count--;

    return v;
}

Que a, b;

void stPush(int v) {
    addQ(a, v);
    cout << v << " pushed\n";
}

void stPop() {
    if (emptyQ(a)) {
        cout << "Stack is empty, nothing to pop\n";
        return;
    }

    while (sizeQ(a) > 1)
        addQ(b, delQ(a));

    cout << delQ(a) << " popped\n";

    while (!emptyQ(b))
        addQ(a, delQ(b));
}

void stShow() {
    int n = sizeQ(a);
    int temp[SIZE];

    for (int i = 0; i < n; i++) {
        temp[i] = delQ(a);
        addQ(a, temp[i]);
    }

    cout << "Stack now: ";

    for (int i = n - 1; i >= 0; i--)
        cout << temp[i] << " ";

    cout << "\n";
}

int main() {
    stPush(7);
    stPush(14);
    stPush(21);
    stPush(28);

    stShow();

    stPop();
    stPop();

    stShow();

    stPush(35);

    stShow();

    stPop();
    stPop();
    stPop();

    stShow();

    stPop();

    return 0;
}

