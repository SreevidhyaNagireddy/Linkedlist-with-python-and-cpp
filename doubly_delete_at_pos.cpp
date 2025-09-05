#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* prev;
    node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class doubly {
public:
    node* head;
    node* tail;

    doubly() {
        head = nullptr;
        tail = nullptr;
    }

    void insert(int val) {
        node* newnode = new node(val);
        if (head == nullptr) {
            head = tail = newnode;
        } else {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }

    void delete_at_position(int pos) {
        if (pos < 1 || head == nullptr) {
            cout << "Invalid position or empty list.\n";
            return;
        }

        node* temp = head;

        // Case 1: Delete head
        if (pos == 1) {
            if (head->next == nullptr) { // only one node
                delete head;
                head = tail = nullptr;
            } else {
                head = head->next;
                head->prev = nullptr;
                delete temp;
            }
            return;
        }

        // Move to the position
        for (int i = 1; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Position out of range.\n";
            return;
        }

        // Case 2: Delete tail
        if (temp->next == nullptr) {
            tail = temp->prev;
            tail->next = nullptr;
        }
        // Case 3: Delete middle node
        else {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
        }

        delete temp;
    }

    void display() {
        node* temp = head;
        while (temp) {
            cout << temp->data << "<->";
            temp = temp->next;
        }
        cout << "null\n";
    }
};

int main() {
    doubly l1;
    l1.insert(10);
    l1.insert(20);
    l1.insert(30);
    l1.insert(40);

    cout << "Original list:\n";
    l1.display();

    cout << "\nAfter deleting position 2:\n";
    l1.delete_at_position(2);
    l1.display();
}
