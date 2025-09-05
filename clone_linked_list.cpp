#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* rand;
    node(int val)
    {
        data = val;
        next = nullptr;
        rand = nullptr;
    }
};
node* randl(node* head)
{
    if(!head)
    {
        return nullptr;
    }
    node* curr = head;
    while(curr)
    {
        node* copy = new node(curr->data);
        copy->next = curr->next;
        curr->next = copy;
        curr = copy->next;
    }
    curr = head;
    while(curr)
    {
        if(curr->rand)
        {
            curr->next->rand = curr->rand->next;
        }
        curr = curr->next->next;
    }
    node* dummy = new node(0);
    node* copy_curr = dummy;
    curr = head;
    while(curr)
    {
        node* copy = curr->next;
        node* next = copy->next;
        copy_curr->next = copy;
        copy_curr = copy;
        curr->next = next;
        curr = next;
    }
    return dummy->next;
}
void printl(node* head)
{
    node* curr = head;
    while(curr)
    {
        int rand_val = (curr->rand)?curr->rand->data:-1;
        cout << "(" << curr->data << ", rand->" << rand_val << ") ";
        curr = curr->next;
        if (curr) cout << "-> ";
    }
    cout << endl;
}
int main()
{
    node* a = new node(1);
    node* b = new node(2);
    node* c = new node(3);
    a->next = b;
    b->next = c;

    a->rand = b;
    b->rand = c;
    c->rand = a;
    node* cloned = randl(a);
    printl(cloned);


}
