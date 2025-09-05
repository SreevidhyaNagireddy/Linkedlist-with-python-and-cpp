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
            tail = newnode;
        }
    }
    void position(int val,int pos)
    {
        Node* newnode = new Node(val);
        if(pos <1)
        {
            return;
        }
        Node* temp = head;
        if(pos == 1)
        {
            newnode->next = head;
            head = newnode;
            if (tail == nullptr) { 
                tail = newnode;
            }
            return;
        }
        for(int i =0;i<pos-2;i++)
        {
            if(temp == nullptr)
            {
                delete newnode;
                return; 
            }
        }
        if(temp == nullptr)
        {
            delete newnode;
            return;
        }
        newnode->next = temp->next;
        temp->next = newnode;
        if(newnode->next == nullptr)
        {
            tail = newnode;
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
    l1.position(5,1);
    l1.display();
}