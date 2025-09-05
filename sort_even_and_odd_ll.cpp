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
node* eosort(node* head)
{
    if(head == nullptr)
    {
        return  nullptr;
    }
    node* es = NULL; node* ee = NULL; node* os = NULL; node* oe = NULL;
    node* current = head;
    while(current)
    {
        if(current->data %2 == 0)
        {
            if(es == nullptr)
            {
                es = current;
                ee = es;
            }
            else{
                ee->next = current;
                ee = ee->next;
            }
        }
        else{
            if(os == nullptr)
            {
                os = current;
                oe = os;
            }
            else{
                oe->next = current;
                oe = oe->next;
            }
        }
        current = current->next;
    }
    if(es == nullptr)
    {
        return os;
    }
    if(os == nullptr)
    {
        return es;
    }
    ee->next = os;
    oe->next = nullptr;
    return es;
}
void printl(node* head)
{
    node* temp = head;
    while(temp)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"null";
}
int main()
{
    node* head = new node(3);
    head->next = new node(10);
    head->next->next = new node(5);
    head->next->next->next = new node(12);
    head->next->next->next->next = new node(15);
    node* sol = eosort(head);
    printl(sol);
}