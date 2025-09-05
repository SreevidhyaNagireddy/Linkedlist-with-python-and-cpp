class Node:
    def __init__(self,data):
        self.data = data
        self.next = None
class linked:
    def __init__(self):
        self.head = None
        self.tail = None
    def append(self,data):
        newnode = Node(data)
        if self.head is None:
            self.head = self.tail = newnode
        else:
            self.tail.next = newnode
            self.tail = newnode
    def position(self,pos):
        if pos<1:
            return
        if not self.head:
            return
        if pos == 1:
            self.head = None
            return
        temp = self.head
        for _ in range(pos - 2):
            if not temp.next:
                return
        if not temp.next:
            return
        temp.next = temp.next.next
    def display(self):
        temp = self.head
        while temp:
            print(temp.data,end = " -> ")
            temp = temp.next
        print("null")
l1 = linked()
l1.append(10)
l1.append(20)
l1.append(30)
l1.append(40)
l1.append(50)
l1.append(60)
l1.position(2)
l1.display()

