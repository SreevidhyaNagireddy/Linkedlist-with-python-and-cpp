class node:
    def __init__(self,data):
        self.data = data
        self.next = None
        self.prev = None
class doubly:
    def __init__(self):
        self.head = None
        self.tail = None
    def insert(self,data):
        newnode = node(data)
        if self.head is None:
            self.head = self.tail = newnode
        else:
            self.tail.next = newnode
            newnode.prev = self.tail 
            self.tail = newnode
    def end(self):
            if not self.head:
                return
            if self.head.next is None:
                self.head = self.tail = None
                return
            temp = self.tail
            self.tail = temp.prev
            self.tail.next = None
            
            
    def display(self):
        temp = self.head
        while temp:
            print(temp.data,end = "<->")
            temp = temp.next
        print("null")
l1 = doubly()
l1.insert(10)
l1.insert(20)
l1.insert(30)
l1.end()
l1.display()
        

