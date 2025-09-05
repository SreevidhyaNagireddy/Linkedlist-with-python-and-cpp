class node:
    def __init__(self,data = 0,next = None):
        self.data = data
        self.next = next
class solution:
    def add_ll(self,l1:node,l2:node)->node:
        dummy = node(0)
        current = dummy
        carry = 0
        while l1 or l2 or carry:
            x = l1.data if l1 else 0
            y = l2.data if l2 else 0

            total = x+y+carry
            carry = total // 10
            current.next = node(total%10)
            current = current.next

            if l1: l1 = l1.next
            if l2: l2 = l2.next
        return dummy.next
def create(nums):
    dummy = node(0)
    current = dummy
    for num in nums:
        current.next = node(num)
        current = current.next
    return dummy.next
def printl(head):
    while head:
        print(head.data,end = "->" if head.next else "\n")
        head = head.next
l1 = create([1,3,5])
l2 = create([2,6,9])
sol = solution()
result = sol.add_ll(l1,l2)
printl(result)