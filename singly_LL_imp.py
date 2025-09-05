class Node:
    def __init__(self,data):
        self.data = data
        self.next = None
class linked():
    def __init__(self):
        self.head = None
        self.tail = None
    def append(self,data):
        new_node = Node(data)
        if self.head is None:
            self.head = new_node
            self.tail = new_node
        else:
            self.tail.next = new_node
            self.tail = new_node
        
    
    def display(self):
        temp = self.head
        while temp:
            print(temp.data , end = " -> ")
            temp = temp.next
        print ("null")

l1 = linked()

l1.append(10)
l1.append(50)
l1.append(20)
l1.append(30)
l1.display()


