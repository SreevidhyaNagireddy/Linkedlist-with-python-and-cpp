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
    def start(self):
        if not self.head:
            print("list is empty\n")
            return
        else:
            self.head = self.head.next
    def display(self):
        temp = self.head
        while temp:
            print(temp.data,end = " -> ")
            temp = temp.next
        print("NULL")
l1 = linked()
l1.append(10)
l1.append(20)
l1.append(30)
l1.append(40)
l1.start()
l1.display()