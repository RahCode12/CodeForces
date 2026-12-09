# string = list(input())
# remove = []
# list = ['h','e','o','l']
# for i in range(len(string)-1):
#     if (string[i] == string[i+1]):
#         remove.append(i+1)
#     if string[i] not in list:
#          remove.append(i)
#     if i+3<=len(string) and (string[i:i+3]== ['l','l','l']):
#             remove.append(i+2)
# new_list = ''
# for i in range(len(string)):
#      if i not in remove:
#           new_list += string[i]
# print(new_list)
# if 'hello' in new_list:
#      print("YES")
# else:
#      print("NO")

string = input()
pointer = 0
need = "hello"
for i in string:
    if i == need[pointer]:
        pointer += 1
        if pointer ==5:
            break

if pointer == 5:
    print("YES")
else:
    print("NO")
