
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node *link;
};

Node *inTop = NULL, *outTop = NULL;

void pushNode(Node *&top, int value) {
    Node *p = new Node;
    p->info = value;
    p->link = top;
    top = p;
}

int popNode(Node *&top) {
    if (top == NULL)
        return -1;

    Node *p = top;
    int value = p->info;
    top = p->link;
    delete p;
    return value;
}

void qInsert(int value) {
    pushNode(inTop, value);
    cout << value << " inserted into queue\n";
}

void qDelete() {
    if (outTop == NULL) {
        while (inTop != NULL) {
            pushNode(outTop, popNode(inTop));
        }
    }

    if (outTop == NULL) {
        cout << "Queue is empty, nothing to delete\n";
        return;
    }

    cout << popNode(outTop) << " deleted from queue\n";
}

void showReverse(Node *p) {
    if (p == NULL)
        return;

    showReverse(p->link);
    cout << p->info << " ";
}

void qShow() {
    cout << "Queue now: ";

    for (Node *p = outTop; p != NULL; p = p->link) {
        cout << p->info << " ";
    }

    showReverse(inTop);
    cout << "\n";
}

int main() {
    qInsert(5);
    qInsert(15);
    qInsert(25);
    qInsert(35);

    qShow();

    qDelete();
    qDelete();

    qShow();

    qInsert(45);

    qShow();

    qDelete();
    qDelete();
    qDelete();

    qShow();

    qDelete();

    return 0;
}

