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
        if (head == nullptr)
        {
            head = tail = newnode;
            newnode->prev = newnode;
            newnode->next = newnode;
        }
        else{
            newnode->prev = tail;
            newnode->next = head;
            tail->next = newnode;
            tail = newnode;
        }
    }
    void start(int val)
    {
        node* newnode = new node(val);
        if (head == nullptr)
        {
            head = tail = newnode;
            newnode->next = newnode;
            newnode->prev = newnode;
        }
        else{
            newnode->next = head;
            newnode->prev = tail;
            head->prev = newnode;
            tail->next = newnode;
            head = newnode;
        }

    }
    void display()
    {
        node* temp = head;
        while (temp)
        {
            cout<<temp->data<<"<->";
            temp = temp->next;
            if(temp == head)
            {
                break;
            }
        }
        cout<<" ";
    }
};
int main()
{
    circular c1;
    c1.insert(10);
    c1.insert(20);
    c1.insert(30);
    c1.insert(40);
    c1.start(5);
    c1.display();
}