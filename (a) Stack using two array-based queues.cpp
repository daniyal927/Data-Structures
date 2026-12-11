
#include <iostream>
using namespace std;

#define SIZE 20

struct Que {
    int data[SIZE];
    int front = 0, rear = 0;
};

void addQ(Que &q, int v) {
    if (q.rear == SIZE) {
        cout << "Queue is full\n";
        return;
    }
    q.data[q.rear++] = v;
}

bool emptyQ(Que &q) {
    return q.front == q.rear;
}

int sizeQ(Que &q) {
    return q.rear - q.front;
}

int delQ(Que &q) {
    int v = q.data[q.front++];

    if (q.front == q.rear)
        q.front = q.rear = 0;

    return v;
}

Que a, b;

void stPush(int v) {
    if (sizeQ(a) == SIZE) {
        cout << "Stack is full\n";
        return;
    }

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

