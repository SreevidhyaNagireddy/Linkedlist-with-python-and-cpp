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
    def pos(self,data,pos):
        newnode = Node(data)
        if(pos<1):
            return 
        if pos == 1:
            self.append(data)
            return
        temp = self.head
        for _ in range(pos - 2):
            if temp is None:
                return 
            temp = temp.next
        if temp is None:
            return 
        newnode.next = temp.next 
        temp.next = newnode
        
        if newnode.next is None:
            self.tail = newnode
    def display(self):
        temp = self.head
        while temp:
            print(temp.data, end = " -> ")
            temp = temp.next
        print("NULL")

l1 = linked()
l1.append(10)
l1.append(20)
l1.append(30)
l1.pos(50,2)
l1.display()