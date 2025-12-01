#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Delete first node
void popFront(Node* &head) {
    if (head == NULL) {            // If list is empty
        cout << "List is empty!\n";
        return;
    }

    Node* temp = head;             // Store old head
    head = head->next;             // Move head to next
    delete temp;                   // Delete old head
}

void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = NULL;

    // Sample list
    head = new Node{10, NULL};
    head->next = new Node{20, NULL};
    head->next->next = new Node{30, NULL};

    printList(head);      // 10 -> 20 -> 30 -> NULL

    popFront(head);
    printList(head);      // 20 -> 30 -> NULL

    popFront(head);
    printList(head);      // 30 -> NULL

    popFront(head);
    printList(head);      // NULL

    popFront(head);       // List is empty!

    return 0;
}
