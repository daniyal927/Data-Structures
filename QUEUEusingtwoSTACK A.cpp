
#include <iostream>
using namespace std;

#define SIZE 20

int inStack[SIZE], outStack[SIZE];
int inTop = -1, outTop = -1;

void qInsert(int value) {
    if (inTop == SIZE - 1) {
        cout << "Queue is full\n";
        return;
    }

    inStack[++inTop] = value;
    cout << value << " inserted into queue\n";
}

void qDelete() {
    if (outTop == -1) {
        while (inTop != -1) {
            outStack[++outTop] = inStack[inTop--];
        }
    }

    if (outTop == -1) {
        cout << "Queue is empty, nothing to delete\n";
        return;
    }

    cout << outStack[outTop--] << " deleted from queue\n";
}

void qShow() {
    cout << "Queue now: ";

    for (int i = outTop; i >= 0; i--) {
        cout << outStack[i] << " ";
    }

    for (int i = 0; i <= inTop; i++) {
        cout << inStack[i] << " ";
    }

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

