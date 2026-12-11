
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *link;
};

void insertEnd(Node *&head, int value) {
    Node *p = new Node;
    p->data = value;
    p->link = NULL;

    if (head == NULL) {
        head = p;
        return;
    }

    Node *temp = head;

    while (temp->link != NULL)
        temp = temp->link;

    temp->link = p;
}

void display(Node *head) {
    Node *temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->link;
    }

    cout << endl;
}

void reverseList(Node *&head) {
    Node *prev = NULL;
    Node *current = head;
    Node *next = NULL;

    while (current != NULL) {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    head = prev;
}

int main() {
    Node *head = NULL;

    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    insertEnd(head, 40);

    cout << "Original list: ";
    display(head);

    reverseList(head);

    cout << "Reversed list: ";
    display(head);

    return 0;
}

