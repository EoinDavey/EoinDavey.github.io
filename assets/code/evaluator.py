from parser import parser

valMap = {}
def ev(node):
    if node.name=="not":
        return not ev(node.right)
    if node.name=="and":
        return ev(node.left) and ev(node.right)
    if node.name=="or":
        return ev(node.left) or ev(node.right)
    if node.name=="implies":
        return not ev(node.left) or ev(node.right)
    if node.name not in valMap:
        valMap[node.name] = raw_input("Truth value for %s [T/F]: " % node.name)=='T'
    return valMap[node.name]

p = parser(raw_input("Enter a boolean formula: ")).Impl()
if p != None:
    print ev(p)
