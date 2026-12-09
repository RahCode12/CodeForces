k = int(input())
l = int(input())
m = int(input())
n = int(input())
d = int(input())

count = 0
for i in range(1, d + 1):
    if i % k == 0 or i % l == 0 or i % m == 0 or i % n == 0:
        count += 1

print(count)





# import math

# k = int(input())
# l = int(input())
# m = int(input())
# n = int(input())

# d = int(input())

# k_l = math.lcm(k,l)
# l_m = math.lcm(l,m)
# m_n = math.lcm(m,n)
# n_k = math.lcm(n,k)
# k_m = math.lcm(k,m)
# n_l = math.lcm(n,l)

# k_l_m = math.lcm(k_l,l_m)
# l_m_n = math.lcm(l_m,m_n)
# k_m_n = math.lcm(k_m,m_n)


# final = math.lcm(k,l,m,n)

# k_l_n = math.lcm(k_l, n_l)

# print(d//k + d//l + d//m + d//n
#       - d//k_l - d//l_m - d//m_n - d//n_k - d//k_m - d//n_l
#       + d//k_l_m + d//l_m_n + d//k_m_n + d//k_l_n
#       - d//final)

