#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int val)
    {
        data = val;
        next = nullptr;
    }
};
class circular{
    public:
    node* head;
    node* tail;
    circular()
    {
        head = nullptr;
        tail = nullptr;
    }
    void insert(int val)
    {
        node* newnode = new node(val);
        if(head == nullptr){
            head = tail = newnode;
            newnode->next = head;
        }
        else{
            tail->next = newnode;
            newnode->next = head;
            tail = newnode;
        }
    }
    void end()
    {
        node* temp = head;
        if(!head)
        {
            return;
        }
        if(head == tail)
        {
            head = tail = nullptr;
        }
        else{
            
            while(temp->next != tail)
            {
                temp = temp->next;
            }
            temp->next = head;
            tail = temp;
        }
    }
    void display()
    {
        node* temp = head;
        if(head == nullptr)
        {
            return;
        }
        while (temp){
            cout<<temp->data<<"->";
            temp = temp->next;
            if(temp == head)
            {
                break;
            }
        }
    }
};
int main()
{
    circular c1;
    c1.insert(10);
    c1.insert(20);
    c1.insert(30);
    c1.insert(40);
    c1.insert(50);
    c1.end();
    c1.display();
}