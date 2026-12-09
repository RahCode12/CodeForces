n = int(input())
L = []
cout = 0

for i in range(n):
    hash = input()
    match(hash):
        case "Tetrahedron":
            cout += 4
        case "Cube":
            cout += 6
        case "Octahedron":
            cout += 8
        case "Dodecahedron":
            cout += 12
        case "Icosahedron":
            cout += 20

print(cout)


