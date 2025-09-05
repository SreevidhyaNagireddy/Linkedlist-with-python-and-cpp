#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
Node* merge(Node* list1 , Node* list2)
{
    Node dummy(0);
    Node* tail = &dummy;
    while(list1 && list2)
    {
        if (list1->data < list2->data)
        {
            tail->next = list1;
            list1 = list1->next;
        }
        else{
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }
    tail->next = list1?list1:list2;
    return dummy.next;
}
Node* create(int arr[] , int n)
{
    Node* dummy = new Node(0);
    Node* current = dummy;
    for(int i =0;i<n;i++)
    {
        current->next = new Node(arr[i]);
        current = current->next;
    }
    return dummy->next;
}
void print_list(Node* head)
{
    while(head)
    {
        cout<<head->data<<"->";
        head = head->next;
    }
    cout<<"Null";
}
int main()
{
   int arr1[] = {1,4,5};
   int arr2[] = {2,3,10};
   Node* l1 = create(arr1,3);
   Node* l2 = create(arr2,3);
   Node* merged = merge(l1,l2);
   print_list(merged);
}