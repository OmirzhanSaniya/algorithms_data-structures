class Node:
    def __init__(self, data, left=None, right=None):
        self.data = data
        self.left = left
        self.right = right

class BinarySearchTree:
    def __init__(self):
        self.root = None
        self.sum = 0

    def add(self, data):
        self.root = self.recursively_insert(data, self.root)
        return self.root

    def recursively_insert(self, data, root):
        if root is None:
            return Node(data)
        if root.data >= data:
            root.left = self.recursively_insert(data, root.left)
        else:
            root.right = self.recursively_insert(data, root.right)
        return root

    def new_values_for_tree(self, node):
        if node is None:
            return
        self.new_values_for_tree(node.right)
        self.sum += node.data
        node.data = self.sum
        self.new_values_for_tree(node.left)

    def print_values(self, node):
        if node is None:
            return
        self.print_values(node.right)
        print(node.data, end=" ")
        self.print_values(node.left)

if __name__ == "__main__":
    import sys
    input = sys.stdin.read
    data = input().split()
    size = int(data[0])
    array = list(map(int, data[1:size+1]))

    bst = BinarySearchTree()
    for i in array:
        bst.add(i)

    bst.new_values_for_tree(bst.root)
    bst.print_values(bst.root)