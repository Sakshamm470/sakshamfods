#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtPosition(Node* &head, int value, int position) {
    Node* newNode = new Node();
    newNode->data = value;

    // Case 1: Insert at beginning
    if (position == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* temp = head;
    int count = 1;

    // Move to (position - 1)th node
    while (temp != NULL && count < position - 1) {
        temp = temp->next;
        count++;
    }

    // If position is invalid
    if (temp == NULL) {
        cout << "Position out of range!" << endl;
        delete newNode;
        return;
    }

    // Insert in middle or end
    newNode->next = temp->next;
    temp->next = newNode;
}

void Print(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = NULL;

    insertAtPosition(head, 10, 1); // 10
    insertAtPosition(head, 20, 2); // 10 -> 20
    insertAtPosition(head, 30, 3); // 10 -> 20 -> 30
    insertAtPosition(head, 15, 2); // 10 -> 15 -> 20 -> 30
    insertAtPosition(head, 5, 1);  // 5 -> 10 -> 15 -> 20 -> 30

    Print(head);

    return 0;
}
