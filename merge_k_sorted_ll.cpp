#include<iostream>
#include<vector>
using namespace std;
struct node{
    public:
    int data;
    node* next;
    node(int x) : data(x), next(NULL) {}
};
class solution{
    public:
    node* merge_lists(vector<node*>& lists){
        if(lists.empty())
        {
            return nullptr;
        }
        return divide_conquer(lists,0,lists.size() -1 );
    }
    node* divide_conquer(vector<node*>& lists,int left,int right){
        if(left == right)
        {
            return lists[left];
        }
        int mid = (left+right) / 2;
        node* l1 = divide_conquer(lists,left,mid);
        node* l2 = divide_conquer(lists,mid+1,right);
        return merge_lists_two_lists(l1,l2);
    }
    node* merge_lists_two_lists(node* l1,node* l2)
    {
        node dummy(0);
        node* current = &dummy;
        while(l1 && l2){
            if(l1->data < l2->data)
            {
                current->next = l1;
                l1 = l1->next;
            }
            else{
                current->next = l2;
                l2 = l2->next;
            }
            current = current->next;
        }
        if(l1)
        {
            current->next = l1;
        }
        else if(l2)
        {
            current->next =l2;
        }
        return dummy.next;
    }
};
node* create_lists(vector<int> arr){
    node dummy(0);
    node* current = &dummy;
    for(int num:arr)
    {
        current->next = new node(num);
        current = current->next;
    }
    return dummy.next;
}
void print_list(node* head)
{
    while (head) {
        cout << head->data;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}
int main()
{
    node* l1 = create_lists({1,4,10});
    node* l2 = create_lists({2,3,9});
    vector<node*> lists = {l1,l2};
    solution sol;
    node* merged = sol.merge_lists(lists);
    print_list(merged);
}