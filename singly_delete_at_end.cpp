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
    void end()
    {
        Node* temp = head;
        if(head == nullptr)
        {
            cout<<"list is empty\n";
            return;
        }
        else if (head->next == nullptr)
        {
            head = nullptr;
            return;
        }
        else{
            while(temp->next->next)
            {
                temp = temp->next;
            }
            temp->next = nullptr;
        }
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
    l1.end();
    l1.display();
}