class node:
    def __init__(self,data = 0,next = None):
        self.data = data
        self.next = next
class solution:
    def isplaindrome(self , head:node)->bool:
        if not head or head.next is None:
            return
        slow , fast = head , head
        while fast and fast.next:
            slow = slow.next
            fast = fast.next.next
            
        prev = None
        curr = slow
        while curr:
            nxt = curr.next
            curr.next = prev
            prev = curr
            curr = nxt
        left , right = head , prev
        while right:
            if left.data != right.data:
                return False
            else:
                left = left.next
                right = right.next
        return True
n1 = node(1)
n2 = node(2)
n3 = node(2)
n4 = node(1)
n1.next = n2
n2.next = n3
n3.next = n4

sol = solution()
print(sol.isplaindrome(n1)) 