#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};
class linked
{
    public:
    Node* head;
    Node* tail;
    linked()
    {
        head = nullptr;
        tail = nullptr;
    }
    void append(int val)
    {
        Node* newnode = new Node(val);
        if(head == nullptr)
        {
            head = tail = newnode;
        }
        else{
            tail->next = newnode;
            tail = newnode;
        }
    }
    void position(int pos) {
        if (pos < 1) {
            cout << "Invalid position\n";
            return;
        }
        if (!head) {
            cout << "List is empty\n";
            return;
        }
        
        Node* temp = head;
        for (int i = 1; temp != nullptr && i < pos - 1; i++) {
            temp = temp->next;
        }
        if (!temp || !temp->next) {
            cout << "Position out of range\n";
            return;
        }
        Node* delNode = temp->next;
        temp->next = temp->next->next;
        if (delNode == tail) tail = temp; // If deleting last node
        delete delNode;
    }
    void display()
    {
        Node* temp = head;
        while(temp)
        {
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<"null";
    }
};
int main()
{
    linked l1;
    l1.append(10);
l1.append(20);
l1.append(30);
l1.append(40);
l1.append(50);
l1.append(60);
l1.position(4);
l1.display();


}
