#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void popBack(Node* &head) {
    if (head == NULL) {                 // Case 1: Empty list
        cout << "List is empty!\n";
        return;
    }

    if (head->next == NULL) {           // Case 2: Only one node
        delete head;
        head = NULL;
        return;
    }

    // Case 3: More than one node
    Node* temp = head;
    
    // Traverse until second last node
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    delete temp->next;                  // Delete last node
    temp->next = NULL;                  // Set new end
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

    // Create a sample list: 10 -> 20 -> 30
    head = new Node{10, NULL};
    head->next = new Node{20, NULL};
    head->next->next = new Node{30, NULL};

    printList(head);      // 10 -> 20 -> 30 -> NULL

    popBack(head);
    printList(head);      // 10 -> 20 -> NULL

    popBack(head);
    printList(head);      // 10 -> NULL

    popBack(head);
    printList(head);      // NULL

    popBack(head);        // List is empty!

    return 0;
}
