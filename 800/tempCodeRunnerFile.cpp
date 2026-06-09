#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Function to print linked list as space-separated
void printList(Node* head) {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Function to insert at a given index
Node* insertAtIndex(Node* head, int value, int index) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if(index == 0) { // insert at beginning
        newNode->next = head;
        head = newNode;
        return head;
    }

    Node* temp = head;
    for(int i = 0; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if(temp == NULL) {
        cout << "Index out of bounds!" << endl;
        delete newNode;
        return head;
    }

    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

int main() {
    Node* head = NULL;
    Node* temp = NULL;
    Node* newNode = NULL;

    int n, value;
    cout << "Enter number of nodes: ";
    cin >> n;

    // Input initial linked list
    for(int i = 1; i <= n; i++) {
        newNode = new Node();
        cout << "Enter value " << i << ": ";
        cin >> value;
        newNode->data = value;
        newNode->next = NULL;

        if(head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }

    // Insert new value at user-specified index
    int insertValue, index;
    cout << "Enter value to insert: ";
    cin >> insertValue;
    cout << "Enter index to insert at: ";
    cin >> index;

    head = insertAtIndex(head, insertValue, index);

    // Print linked list after insertion
    cout << "\nLinked List after insertion: ";
    printList(head);

    return 0;
}
