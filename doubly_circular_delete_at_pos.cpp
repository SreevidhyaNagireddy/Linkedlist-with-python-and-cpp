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
    void position(int pos)
    {
        if (pos == 1)
        {
            head = head->next;
            tail->next = head;
            head->prev = tail;
        }
        else{
            node* temp = head;
            for(int i =1;i<pos-1;i++)
            {
                temp = temp->next;
            }
            temp->next->prev = temp->prev;
            temp->prev->next = temp->next;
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
    c1.position(3);
    c1.display();
}