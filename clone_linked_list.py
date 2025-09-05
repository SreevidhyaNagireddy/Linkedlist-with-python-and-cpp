class node:
    def __init__(self,data = 0,next = None,rand = None):
        self.data = data
        self.next = next
        self.rand = rand
def randlist(head:node)->node:
    if not head:
        return None
    
    curr = head
    while curr:
        copy = node(curr.data)
        copy.next = curr.next
        curr.next = copy
        curr = copy.next
    
    curr = head
    while curr:
        if curr.rand:
            curr.next.rand = curr.rand.next
        curr = curr.next.next
    
    dummy = node(0)
    copy_curr = dummy
    curr = head
    while curr:
        copy = curr.next
        next = copy.next
        copy_curr.next = copy
        copy_curr = copy

        curr.next = next
        curr = next
    return dummy.next

def printl(head:node):
    curr = head
    res = []
    while curr:
        rand_val = curr.rand.data if curr.rand else None
        res.append(f"({curr.data},rand->{rand_val})")
        curr = curr.next
    print("->".join(res))

a = node(1)
b = node(2)
c = node(3)
a.next = b
b.next = c

    # Random pointers
a.rand = b   # 1.random -> 3
b.rand = a   # 2.random -> 1
c.rand = c   # 3.random -> 3 (self)

print("Original list:")
printl(a)

cloned_head = randlist(a)

print("\nCloned list:")
printl(cloned_head)

