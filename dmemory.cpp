#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;

    Node(int value) {  // Constructor
        data = value;
        next = NULL;
    }
};

// Base Class: Dynamic Memory Allocation (Linked List)
class LinkedList {
private:
    Node* head;

public:
    // Constructor
    LinkedList() {
        head = NULL;
    }

    // Insert at the beginning
    void insert_at_beginning(int data) {
        Node* newNode = new Node(data);  // Dynamic allocation
        newNode->next = head;
        head = newNode;
        cout << data << " inserted at beginning.\n";
    }

    // Append at end
    void append(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }

    // Display the linked list
    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        Node* temp = head;
        cout << "Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Search for a key
    void Search(int key) {
        Node* temp = head;
        int position = 1;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << key << " found at position " << position << ".\n";
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << key << " not found in the list.\n";
    }

    // Delete a node by key
    void Delete_node(int key) {
        Node* temp = head;
        Node* prev = NULL;

        // If head node itself holds the key
        if (temp != NULL && temp->data == key) {
            head = temp->next;
            delete temp;
            cout << key << " deleted from the list.\n";
            return;
        }

        // Search for the key to be deleted
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        // If key not found
        if (temp == NULL) {
            cout << key << " not found in the list.\n";
            return;
        }

        // Unlink the node
        prev->next = temp->next;
        delete temp;
        cout << key << " deleted from the list.\n";
    }

    // Reverse the linked list
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;

        while (current != NULL) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }

        head = prev;
        cout << "Linked list reversed.\n";
    }

    // Destructor to free memory
    ~LinkedList() {
        Node* temp;
        while (head != NULL) {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

// Main Function
int main() {
    LinkedList list;
    int choice, value;

    do {
        cout << "\n===== Linked List Menu =====\n";
        cout << "1. Append Node\n";
        cout << "2. Insert at Beginning\n";
        cout << "3. Display List\n";
        cout << "4. Search Element\n";
        cout << "5. Delete Node\n";
        cout << "6. Reverse List\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to append: ";
            cin >> value;
            list.append(value);
            break;
        case 2:
            cout << "Enter value to insert at beginning: ";
            cin >> value;
            list.insert_at_beginning(value);
            break;
        case 3:
            list.display();
            break;
        case 4:
            cout << "Enter value to search: ";
            cin >> value;
            list.Search(value);
            break;
        case 5:
            cout << "Enter value to delete: ";
            cin >> value;
            list.Delete_node(value);
            break;
        case 6:
            list.reverse();
            break;
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}