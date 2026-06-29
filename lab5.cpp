#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
void insertAtBeginning(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}
void insertAtEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}
void insertAtPosition(int position, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    if (position == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* temp = head;
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        cout << "Invalid Position!" << endl;
        delete newNode;
        return;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}
void deleteAtBeginning() {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}
void deleteAtEnd() {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }
    Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}
void deleteAtPosition(int position) {
    if (head == NULL) {
        cout << "List is Empty!" << endl;
        return;
    }
    if (position == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* temp = head;
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL) {
        cout << "Invalid Position!" << endl;
        return;
    }
    Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
}

void searchNode(int value) {
    Node* temp = head;
    int position = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            cout << value << " found at position " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }
    cout << value << " not found!" << endl;
}

void display() {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    insertAtBeginning(10);
    insertAtEnd(20);
    insertAtEnd(30);
    cout << "Initial List: ";
    display();

    insertAtPosition(1, 15);
    display();

    deleteAtEnd();
    display();

    deleteAtPosition(1);
    display();

    searchNode(20);
    searchNode(100);

    return 0;
}