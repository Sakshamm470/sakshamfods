#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void deleteAtPosition(Node* &head, int position) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    // Case 1: Delete first node
    if (position == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;
    int count = 1;

    // Move to (position - 1)th node
    while (temp != NULL && count < position - 1) {
        temp = temp->next;
        count++;
    }

    // Position out of range
    if (temp == NULL || temp->next == NULL) {
        cout << "Position out of range!" << endl;
        return;
    }

    // Delete node at the given position
    Node* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

void Print(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;

    // Creating a list manually
    head = new Node{10, NULL};
    head->next = new Node{20, NULL};
    head->next->next = new Node{30, NULL};
    head->next->next->next = new Node{40, NULL};

    Print(head); // 10 -> 20 -> 30 -> 40 -> NULL

    deleteAtPosition(head, 1); // Delete first
    Print(head); // 20 -> 30 -> 40 -> NULL

    deleteAtPosition(head, 2); // Delete middle
    Print(head); // 20 -> 40 -> NULL

    deleteAtPosition(head, 5); // Invalid
    Print(head);

    return 0;
}
