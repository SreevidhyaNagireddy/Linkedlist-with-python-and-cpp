#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
void detect_cycle(Node* head)
{
    if(!head || head->next == NULL)
    {
        return;
    }
    Node* slow = head;
    Node* fast = head;
    while(fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast)
        {
            break;
        }
    }
    if (slow != fast)
        return;
    slow = head;
    while(slow!= fast)
    {
        slow = slow->next;
        fast = fast->next;
    }
    Node* temp = fast;
    while(temp->next!= slow)
    {
        temp = temp->next;
    }
    temp->next = NULL;
}
void print_list(Node* head)
{
    Node* current = head;
    int count = 0;
    while(current!=NULL && count<20)
    {
        cout<<current->data<<"->";
        current = current->next;
        count++;
    }
    cout<<"none";
}
int main()
{
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = head->next->next;

    detect_cycle(head);

    cout << "Linked List after removing cycle:\n";
    print_list(head);

}