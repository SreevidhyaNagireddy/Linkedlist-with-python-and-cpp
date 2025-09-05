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
        else
        {
            tail->next = newnode;
            tail=newnode;
        }
    }
    void end(int val)
    {
        Node* newnode = new Node(val);
        if(head == nullptr)
        {
            head = tail =newnode;
        }
        else
        {
            tail->next = newnode;
            tail = newnode;
        }
    }
    void display()
    {
        Node * temp = head;
        while(temp)
        {
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<"NULL";
    }
};
int main()
{
    linked l1;
    l1.append(10);
    l1.append(20);
    l1.append(30);
    l1.end(40);
    l1.display();
}