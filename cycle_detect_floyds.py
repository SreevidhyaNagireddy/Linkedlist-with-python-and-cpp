class Node:
    def __init__(self,val = 0,next = None):
        self.val = val
        self.next = next
def detect(head):
    if not head or not head.next:
        return
    slow = head
    fast = head
    while fast and fast.next:
        slow = slow.next
        fast = fast.next.next
        if slow == fast:
            break
    else:
            return None  
    slow = head
    while slow != fast:
        slow = slow.next
        fast = fast.next
    return slow
if __name__ == "__main__":
    head = Node(1)
    head.next = Node(2)
    head.next .next = Node(3)
    head.next .next .next = Node(4)
    head.next .next .next .next = Node(5)
    head.next .next .next .next.next  = head.next .next 
    start = detect(head)
    if start:
        print(f"{start.val}")
    else:
        print("no cycle")        