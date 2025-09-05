class node:
    def __init__(self,data=0,next=None):
        self.data = data
        self.next = next
def reverse(head):
    prev = None
    curr = head
    while curr:
        next = curr.next
        curr.next = prev
        prev = curr
        curr = next
    return prev
def to_list(head):
    digits = []
    while head:
        digits.append(head.data)
        head = head.next
    return digits

def to_ll(digits):
    if not digits:
        return node(0)
    head = node(digits[0])
    curr = head
    for d in digits[1:]:
        curr.next = node(d)
        curr = curr.next
    return head
def mult(l1,l2):
    l1 = reverse(l1)
    l2 = reverse(l2)

    num1 = to_list(l1)
    num2 = to_list(l2)
    result = [0]*(len(num1) + len(num2))

    for i in range(len(num1)):
        for j in range(len(num2)):
            result[i+j] += num1[i]*num2[j]
            result[i+j+1] += result[i+j]//10
            result[i+j] = result[i+j]%10
    while len(result)>1 and result[-1] == 0:
        result.pop()
    result = result[::-1]
    return to_ll(result)
def printLL(head):
    while head:
        print(head.data, end=" ")
        head = head.next
    print()

n1 = node(1)
n1.next = node(2)
n1.next.next = node(3)

# Number 2: 45 -> 4 -> 5
n2 = node(4)
n2.next = node(5)

print("First Number: ", end="")
printLL(n1)
print("Second Number: ", end="")
printLL(n2)

result = mult(n1, n2)

print("Product: ", end="")
printLL(result)    
        
