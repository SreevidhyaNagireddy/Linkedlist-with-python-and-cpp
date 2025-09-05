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
class solution{
    public:
    node* add_ll(node* l1 , node* l2)
    {
        node* dummy = new node(0);
        node* current = dummy;
        int carry = 0;
        while(l1||l2||carry)
        {
           int x = (l1 != NULL) ? l1->data : 0;
           int y = (l2 != NULL) ? l2->data : 0;

           int total = x+y+carry;
           carry = total/10;
           current->next = new node(total%10);
           current = current->next;

           if(l1)
           {
            l1 = l1->next;
           }
           if (l2)
           {
            l2 = l2->next;
           }
           
        }
        return dummy->next;
    }
};
node* create(const vector<int>& nums)
{
    node* dummy = new node(0);
    node* current = dummy;
    for(int x : nums)
    {
        current->next = new node(x);
        current = current->next;
    }
    return dummy->next;
}
void printl(node* head)
{
    while(head)
    {
        cout << head->data;
        if (head->next) cout << " -> ";
        head = head->next;
    }
}
int main()
{
    node* l1 = create({1,3,7});
    node* l2 = create({2,6,9});
    solution sol;
    node* result = sol.add_ll(l1,l2);
    printl(result);
}