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
    void posiition(int val,int pos)
    {
        node* newnode = new node(val);
        if(pos == 1)
        {
            newnode->next = head;
            newnode->prev = tail;
            tail->next = newnode;
            head->prev = newnode;
            head = newnode;
            return;
        }
        node* temp = head;
        for(int i =1;i<pos-1;i++)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        newnode->prev = temp;
        temp->next->prev = newnode;
        temp->next = newnode;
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
    c1.posiition(25,3);
    c1.display();
}