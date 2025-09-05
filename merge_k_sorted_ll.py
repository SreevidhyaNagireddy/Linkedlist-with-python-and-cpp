class node:
    def __init__(self,val = 0 , next = None):
        self.val = val
        self.next = next
class solution:
    def merge_lists(self,lists):
        if not lists or len(lists)==0:
            return
        return self.divide_conqure(lists,0,len(lists)-1)
    def divide_conqure(self,lists,left,right):
        if left == right:
            return lists[left]
        mid = (left + right) // 2
        l1 = self.divide_conqure(lists,left,mid)
        l2 = self.divide_conqure(lists,mid+1,right)
        return self.merge_two_lists(l1,l2)
    def merge_two_lists(self,l1,l2):
        dummy = node(0)
        current = dummy

        while l1 and l2:
            if l1.val < l2.val:
                current.next = l1
                l1= l1.next
            else:
                current.next = l2
                l2 = l2.next
            current = current.next
        if l1:
            current.next = l1
        elif l2:
            current.next = l2
        return dummy.next
def create_linked_list(arr):
    dummy = node(0)
    current = dummy
    for num in arr:
        current.next = node(num)
        current = current.next
    return dummy.next

def print_linked_list(head):
    result = []
    while head:
        result.append(head.val)
        head = head.next
    print(" -> ".join(map(str, result)))
l1 = create_linked_list([1, 5, 10])
l2 = create_linked_list([2, 3, 6])
lists = [l1,l2]
sol = solution()
merged = sol.merge_lists(lists)

print_linked_list(merged)