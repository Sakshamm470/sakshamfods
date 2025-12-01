#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// ----------------------------------------------------
// Insert at Beginning
// ----------------------------------------------------
void insertBegin(int value) {
    Node* newNode = new Node{value, NULL};

    if (head == NULL) { // first node
        head = newNode;
        newNode->next = head;
    } 
    else {
        Node* temp = head;

        // go to last node
        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
        head = newNode;  // new node becomes head
    }

    cout << "Inserted at Beginning: " << value << endl;
}

// ----------------------------------------------------
// Insert at End
// ----------------------------------------------------
void insertEnd(int value) {
    Node* newNode = new Node{value, NULL};

    if (head == NULL) {
        head = newNode;
        newNode->next = head;  
    }
    else {
        Node* temp = head;
        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

    cout << "Inserted at End: " << value << endl;
}

// ----------------------------------------------------
// Delete from Beginning
// ----------------------------------------------------
void deleteBegin() {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }

    if (head->next == head) { 
        cout << "Deleted: " << head->data << endl;
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    // find last node
    Node* last = head;
    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;

    cout << "Deleted from Beginning: " << temp->data << endl;
    delete temp;
}

// ----------------------------------------------------
// Delete from End
// ----------------------------------------------------
void deleteEnd() {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }

    if (head->next == head) {
        cout << "Deleted: " << head->data << endl;
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    Node* prev = NULL;

    // traverse to last node
    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;

    cout << "Deleted from End: " << temp->data << endl;
    delete temp;
}

// ----------------------------------------------------
// Traverse Circular List
// ----------------------------------------------------
void traverse() {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }

    Node* temp = head;

    cout << "Circular List: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

// ----------------------------------------------------
// Search in List
// ----------------------------------------------------
void search(int value) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }

    Node* temp = head;

    do {
        if (temp->data == value) {
            cout << "Element Found: " << value << endl;
            return;
        }
        temp = temp->next;

    } while (temp != head);

    cout << "Element Not Found!" << endl;
}

// ----------------------------------------------------
// Main Function
// ----------------------------------------------------
int main() {
    insertBegin(10);
    insertBegin(20);
    insertEnd(30);
    insertEnd(40);

    traverse();

    deleteBegin();
    traverse();

    deleteEnd();
    traverse();

    search(30);
    search(100);

    return 0;
}
