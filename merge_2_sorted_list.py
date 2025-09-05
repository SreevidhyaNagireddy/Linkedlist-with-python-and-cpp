class Node:
    def __init__(self,data = None):
        self.data = data
        self.next = None
def merge(list1,list2):
    dummy = Node()
    tail = dummy
    while list1 and list2:
        if list1.data<list2.data:
            tail.next = list1
            list1 = list1.next
        else:
            tail.next = list2
            list2 = list2.next
        tail = tail.next
    tail.next = list1 if list1 else list2
    return dummy.next
def create(arr):
    dummy = Node()
    current = dummy
    for num in arr:
        current.next = Node(num)
        current = current.next
    return dummy.next
def print_list(head):
    while head:
        print(head.data,end= " ->")
        head = head.next
    print("NONE")

l1 = create([1,3,6])
l2 = create([2,5,10])
merged = merge(l1,l2)
print_list(merged)
