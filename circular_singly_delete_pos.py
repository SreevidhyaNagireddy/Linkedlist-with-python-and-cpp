class node:
    def __init__(self,data):
        self.data = data
        self.next = None
class circular:
    def __init__(self):
        self.head = None
        self.tail = None
    def insert(self,data):
        newnode = node(data)
        if not self.head:
            self.head = newnode
            self.tail = newnode
            newnode.next = self.head
        else:
            self.tail.next = newnode
            newnode.next = self.head
            self.tail = newnode
    def position(self,pos):
        if pos == 1:
            self.head = self.head.next
            self.tail = self.head
        temp = self.head
        count = 1
        while temp and count<pos-1:
            temp = temp.next
            count+=1
        del_node = temp.next
        temp.next = del_node.next

       


    def display(self):
        if not self.head:
            return
        temp = self.head
        while temp:
            print(temp.data,end = "->")
            temp = temp.next
            if temp == self.head:
                break
        print()
l1 = circular()
l1.insert(10)
l1.insert(20)
l1.insert(30)
l1.insert(40)
l1.insert(50)
l1.position(2)
l1.display() 