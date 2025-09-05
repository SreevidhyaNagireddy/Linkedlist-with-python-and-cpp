#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    node(int val)
    {
        data = val;
        next = nullptr;
    }
};
class solution
{
    public:
    bool isplaindrome(node* head)
    {
        if(!head || head->next == nullptr)
        {
            return false;
        }
        node* slow;
        node* fast;
        slow = head;
        fast = head;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        node* prev = NULL;
        node* curr = slow;
        while(curr)
        {
            node* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        node* left; node* right;
        left = head;
        right = prev;
        while(right)
        {
            if(left->data != right->data)
            {
                return false;
            }
            else{
                left = left->next;
                right = right->next;
            }
        }
        return true;
    }
};
int main()
{
    node* n1 = new node(1);
    node* n2 = new node(2);
    node* n3 = new node(2);
    node* n4 = new node(1);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;

    solution sol;
    if (sol.isplaindrome(n1))
        cout << " Linked List is a Palindrome" << endl;
    else
        cout << " Linked List is NOT a Palindrome" << endl;

    return 0;
}