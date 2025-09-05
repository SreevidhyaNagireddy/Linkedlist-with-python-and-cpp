class node:
    def __init__(self,data = 0,next = None):
        self.data = data
        self.next = next
def reorder(head:node)->node:
    if not head or not head.next:
        return None
    fast,slow = head,head
    while fast and fast.next:
        slow = slow.next
        fast = fast.next.next
    prev = None
    curr = slow.next
    slow.next = None
    while curr:
        next = curr.next
        curr.next = prev
        prev = curr
        curr = next
    second = prev
    first = head
    while second:
        temp1 , temp2 = first.next,second.next
        first.next = second
        second.next = temp1
        first , second = temp1,temp2
def create(values):
    dummy = node(0)
    curr = dummy 
    for v in values:
        curr.next = node(v)
        curr = curr.next
    return dummy.next
def printl(head):
    curr  = head
    while head:
        print(head.data,end = "->" if head.next else "\n")
        head = head.next

head = create([1, 2, 3, 4, 5])
print("Before Reordering:")
printl(head)

reorder(head)

print("After Reordering:")
printl(head)