class Node:
    def __init__(self,data):
        self.data = data
        self.next = None
def detect_remove_cycle(head):
    if head is None or head.next is None:
        return
    slow = head
    fast = head
    while fast and fast.next:
        slow = slow.next
        fast = fast.next.next
        if slow == fast:
            break
    else:
        return
    slow = head
    while slow!=fast:
        slow = slow.next
        fast = fast.next
    temp = fast
    while temp.next != slow:
        temp = temp.next
    temp.next = None
def print_list(head):
    current = head
    count = 0
    while current and count<20:
        print(current.data,end=" -> ")
        current = current.next
        count+=1
    print("None")
if __name__ == "__main__":
    head = Node(1)
    head.next = Node(2)
    head.next.next = Node(3)
    head.next.next.next = Node(4)
    head.next.next.next.next = Node(5)
    head.next.next.next.next.next = head.next.next

    detect_remove_cycle(head)

    print_list(head)
