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
            self.head = newnode
            self.tail = newnode
        else:
            self.tail.next = newnode
            self.tail = newnode
    def end(self,data):
        newnode = Node(data)
        if not self.head:
            self.head = self.tail = newnode
        else:
            self.tail.next = newnode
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
l1.end(40)
l1.display()