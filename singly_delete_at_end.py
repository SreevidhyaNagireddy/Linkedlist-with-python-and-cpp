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
        if self.head == None:
            self.head = self.tail = newnode
        else:
            self.tail.next = newnode
            self.tail = newnode
    def end(self):
        temp = self.head
        if not self.head:
            print("list is empty")
            return
        if self.head.next is None:
            self.head = None
            return
        else:
            while temp.next.next:
                temp = temp.next
            temp.next = None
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
l1.end()
l1.display()