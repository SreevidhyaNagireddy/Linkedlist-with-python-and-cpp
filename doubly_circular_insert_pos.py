class node:
    def __init__(self,data):
        self.data = data
        self.next = None
        self.prev = None
class circular:
    def __init__(self):
        self.head = None
        self.tail = None
    def insert(self,data):
        newnode = node(data)
        if self.head is None:
            self.head = self.tail = newnode
            newnode.next = newnode
            newnode.prev = newnode
        else:
            newnode.prev = self.tail
            newnode.next = self.head
            self.tail.next = newnode
            self.tail = newnode
    def position(self,data,pos):
        newnode = node(data)
        if pos == 1:
            newnode.next = self.head
            newnode.prev = self.tail
            self.tail.next = newnode
            self.head.prev = newnode
            self.head = newnode
            return
        temp = self.head
        count =1
        while temp and count<pos-1:
            temp= temp.next
            count+=1
        newnode.next = temp.next
        newnode.prev = temp
        temp.next.prev = newnode
        temp.next = newnode
        
    def display(self):
        temp = self.head
        while temp:
            print(temp.data,end = "<->")
            temp = temp.next
            if temp == self.head:
                break
        print()
c1 = circular()
c1.insert(10)
c1.insert(20)
c1.insert(30)
c1.insert(40)
c1.position(25,1)
c1.display()