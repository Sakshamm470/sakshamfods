#include <iostream>
#include <string>
using namespace std;

struct Node {
    string songName;
    Node* next;
    Node* prev; 
};

Node* head = NULL;
Node* current = NULL;

// Add song at end
void addSong(string name) {
    Node* newNode = new Node{name, NULL, NULL};

    if (head == NULL) {
        head = newNode;
        current = head;
        cout << "Song added: " << name << endl;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    cout << "Song added: " << name << endl;
}

// Delete a song by name
void deleteSong(string name) {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    Node* temp = head;

    while (temp != NULL && temp->songName != name)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Song not found!" << endl;
        return;
    }

    if (temp == head) head = head->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    if (temp->prev != NULL) temp->prev->next = temp->next;

    if (current == temp) current = temp->next;  // move ahead

    cout << "Deleted: " << temp->songName << endl;
    delete temp;
}

// Move to next song
void nextSong() {
    if (current == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }
    if (current->next == NULL) {
        cout << "You are at the last song!" << endl;
        return;
    }
    current = current->next;
    cout << "Now playing: " << current->songName << endl;
}

// Move to previous song
void prevSong() {
    if (current == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }
    if (current->prev == NULL) {
        cout << "You are at the first song!" << endl;
        return;
    }
    current = current->prev;
    cout << "Now playing: " << current->songName << endl;
}

// Print playlist
void displayPlaylist() {
    if (head == NULL) {
        cout << "Playlist is empty!" << endl;
        return;
    }

    Node* temp = head;
    cout << "Playlist: ";
    while (temp != NULL) {
        cout << temp->songName;
        if (temp == current) cout << " [Playing]";
        cout << "  ->  ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    int choice;
    string name;

    while (true) {
        cout << "\n========= MUSIC PLAYLIST MANAGER =========\n";
        cout << "1. Add Song\n";
        cout << "2. Delete Song\n";
        cout << "3. Next Song\n";
        cout << "4. Previous Song\n";
        cout << "5. Display Playlist\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter song name: ";
                cin >> ws;
                getline(cin, name);
                addSong(name);
                break;

            case 2:
                cout << "Enter song name to delete: ";
                cin >> ws;
                getline(cin, name);
                deleteSong(name);
                break;

            case 3:
                nextSong();
                break;
            
            case 4:
                prevSong();
                break;
            
            case 5:
                displayPlaylist();
                break;
            
            case 6:
                cout << "Exiting..." << endl;
                return 0;

            default:
                cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}