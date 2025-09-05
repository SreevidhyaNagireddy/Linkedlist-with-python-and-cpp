#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;
    node(int val)
    {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};
class doubly{
    public:
    node* head;
    node* tail;
    doubly()
    {
        head = nullptr;
        tail = nullptr;
    }
    void insert(int val)
    {
        node* newnode = new node(val);
        if(head == nullptr)
        {
            head = tail = newnode;
        }
        else{
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }
    void start()
    {
        if(!head)
        {
            return;
        }
        if(!head->next)
        {
            head = nullptr;
            return;
        }
        head = head->next;
        head->prev = nullptr;
    }
    void display()
    {
        node* temp = head;
        while(temp)
        {
            cout<<temp->data<<"<->";
            temp = temp->next;
        }
        cout<<"null";
    }
};
int main()
{
    doubly l1;
    l1.insert(10);
    l1.insert(20);
    l1.insert(30);
    l1.insert(40);
    l1.start();
    l1.display();
}