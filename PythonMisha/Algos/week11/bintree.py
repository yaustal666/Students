class BinaryTree:
    def __init__(self, value):
        self.value = value
        self.left_child = None
        self.right_child = None

    def insert_left(self, value):
        newBinTree = BinaryTree(value)

        if self.left_child is None:
            self.left_child = newBinTree
        else:
            newBinTree.left_child = self.left_child
            self.left_child = newBinTree

    def insert_right(self, value):
        newBinTree = BinaryTree(value)

        if self.right_child is None:
            self.right_child = newBinTree
        else:
            newBinTree.right_child = self.right_child
            self.right_child = newBinTree

    def find_doctor(self, value):
        queue = [self]

        while queue:
            bintree = queue.pop()
            if bintree.left_child:
                queue.append(bintree.left_child)
            if bintree.right_child:
                queue.append(bintree.right_child)

            if bintree.value == value:
                return True
        
        return False

    def mirror_layout(self):
        queue = [self]

        while queue:
            bintree = queue.pop()
            if bintree.left_child:
                queue.append(bintree.left_child)
            if bintree.right_child:
                queue.append(bintree.right_child)

            tmp = self.left_child
            self.left_child = self.right_child
            self.right_child = tmp

        return False

root = BinaryTree(5)
root.insert_left(10)
root.insert_left(77)
root.insert_right(90)
root.insert_left(100)

print(root.find_doctor(100))

