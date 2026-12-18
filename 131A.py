string = input()
if string[0].isupper():
    if string.upper() == string or string[1:].lower() == string[1:]:
        print(string)
    else:
        print(string.swapcase())
else:
    print(string.swapcase())
word = input().strip()

if word.isupper() or (len(word) > 1 and word[0].islower() and word[1:].isupper()):
    word = word.swapcase()

print(word)