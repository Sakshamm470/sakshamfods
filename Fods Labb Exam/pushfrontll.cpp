#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

// Function to insert at the beginning
void pushFront(Node *&head, int value)
{
    Node *newNode = new Node(); // create new node
    newNode->data = value;      // assign value
    newNode->next = head;       // link newNode to old head
    head = newNode;             // move head to newNode
}

// Function to print the list
void printList(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main()
{
    Node *head = NULL; // start with an empty list

    pushFront(head, 10);
    pushFront(head, 20);
    pushFront(head, 30);

    printList(head); // Output: 30 -> 20 -> 10 -> NULL
    return 0;
}
