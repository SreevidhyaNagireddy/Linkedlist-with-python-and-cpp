#include<iostream>
#include<vector>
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
node* reorder(node* head)
{
    if(!head || head->next == nullptr)
    {
        return nullptr;
    }
    node* fast = head;
    node* slow = head;
    while(fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    node* prev = nullptr;
    node* curr = slow->next;
    slow->next = nullptr;
    while (curr)
    {
        node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    node* second = prev;
    node* first = head;
    while(second)
    {
        node* temp1 = first->next;
        node* temp2 = second->next;
        first->next = second;
        second->next = temp1;
        first = temp1;
        second = temp2;
    }
}
node* create(const vector<int>& values)
{
    node* dummy = new node(0);
    node* curr = dummy;
    for(int x: values)
    {
        curr->next = new node(x);
        curr = curr->next;
    }
    return dummy->next;
}
void printl(node* head)
{
    node* curr = head;
    while(curr){
        cout<<head->data<<"->";
        head = head->next;
    }
}
int main()
{
    node* head = create({1,2,3,4,5});
    reorder(head);
    printl(head);  
}