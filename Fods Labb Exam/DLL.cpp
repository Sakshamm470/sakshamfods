#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* head = NULL;

// Insert at beginning
void insertBegin(int value) {
    Node* newNode = new Node{value, head, NULL};
    if (head != NULL)
        head->prev = newNode;
    head = newNode;
}

// Insert at end
void insertEnd(int value) {
    Node* newNode = new Node{value, NULL, NULL};
    
    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert at a specific position (1-based index)
void insertAtPosition(int value, int pos) {
    if (pos == 1) {
        insertBegin(value);
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Position out of range!" << endl;
        return;
    }

    Node* newNode = new Node{value, temp->next, temp};

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

// Delete at beginning
void deleteBegin() {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    delete temp;
}

// Delete at end
void deleteEnd() {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    delete temp;
}

// Delete at a specific position
void deleteAtPosition(int pos) {
    if (pos == 1) {
        deleteBegin();
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Position out of range!" << endl;
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    delete temp;
}

// Display forward
void displayForward() {
    Node* temp = head;
    cout << "Forward: ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Display backward
void displayReverse() {
    if (head == NULL) {
        cout << "Reverse: NULL\n";
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    cout << "Reverse: ";
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL\n";
}

// Search for a value
void search(int value) {
    Node* temp = head;
    int pos = 1;

    while (temp != NULL) {
        if (temp->data == value) {
            cout << "Element " << value << " found at position " << pos << endl;
            return;
        }
        pos++;
        temp = temp->next;
    }

    cout << "Element not found!" << endl;
}

int main() {
    int choice, value, pos;

    while (true) {
        cout << "\n========== DOUBLY LINKED LIST MENU ==========\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete at Beginning\n";
        cout << "5. Delete at End\n";
        cout << "6. Delete at Position\n";
        cout << "7. Display Forward\n";
        cout << "8. Display Reverse\n";
        cout << "9. Search Element\n";
        cout << "10. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertBegin(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                insertEnd(value);
                break;

            case 3:
                cout << "Enter value and position: ";
                cin >> value >> pos;
                insertAtPosition(value, pos);
                break;

            case 4:
                deleteBegin();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                cout << "Enter position: ";
                cin >> pos;
                deleteAtPosition(pos);
                break;

            case 7:
                displayForward();
                break;

            case 8:
                displayReverse();
                break;

            case 9:
                cout << "Enter value to search: ";
                cin >> value;
                search(value);
                break;

            case 10:
                return 0;

            default:
                cout << "Invalid choice!" << endl;
        }
    }
}
