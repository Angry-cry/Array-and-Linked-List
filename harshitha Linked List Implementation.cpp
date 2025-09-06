#include <iostream>
using namespace std;

// Node structure for sparse matrix linked list
struct Node {
    int r, c, val;
    Node* next;
};

// Function to initialize a node
Node* makeNode(int r, int c, int val) {
    Node* temp = new Node();
    temp->r = r;
    temp->c = c;
    temp->val = val;
    temp->next = nullptr;
    return temp;
}

// Insert a node at the end of the list
void insertNode(Node*& head, int r, int c, int val) {
    Node* temp = makeNode(r, c, val);
    if (head == nullptr) {
        head = temp;  // first element
    } else {
        Node* walker = head;
        while (walker->next != nullptr) {
            walker = walker->next;  // go to the last node
        }
        walker->next = temp;  // link the new node
    }
}

// Display linked list contents
void displayList(Node* head) {
    Node* walker = head;
    while (walker != nullptr) {
        cout << "Row: " << walker->r
             << ", Col: " << walker->c
             << ", Val: " << walker->val
             << ", Next: " << walker->next << endl;
        walker = walker->next;
    }
}

int main() {
    Node* head = nullptr;
    int rowCount, colCount, inputVal;

    cout << "Enter number of rows: ";
    cin >> rowCount;
    cout << "Enter number of columns: ";
    cin >> colCount;

    cout << "Enter matrix elements row by row:\n";
    for (int i = 0; i < rowCount; i++) {
        for (int j = 0; j < colCount; j++) {
            cout << "Value at position [" << i << "][" << j << "]: ";
            cin >> inputVal;
            if (inputVal != 0) {  // skip zeros
                insertNode(head, i, j, inputVal);
            }
        }
    }

    cout << "\nLinked List Representation of Sparse Matrix:\n";
    if (head == nullptr) {
        cout << "Matrix contains only zeros.\n";
    } else {
        displayList(head);
    }

    return 0;
}
