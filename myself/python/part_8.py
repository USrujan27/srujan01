'''
(sum of natural number:)
n=int(input("give number:"))
sum=0
for i in range(1,n+1):
    sum=i+sum

print(sum)
i=1
while i<=n:
    sum+=i
    i+=1
print(sum)
'''

'''
(even number print:)
n=int(input("N="))
___________________________
for i in range(1,n+1):
    if i%2==0:
        print(i)
    i+=1
==========================
i=1
while i<=n:
    if i%2==0:
        print(i)
    i+=1
'''

'''
(odd number print:)
n=int(input("N="))
___________________________
for i in range(1,n+1):
    if i%2!=0:
        print(i)
    i+=1
=============================
i=1
while i<=n:
    if not(i%2==0):
        print(i)
    i+=1
'''

'''
(tables:)
n=int(input("N="))
_________________________________
for i in range (1,11):
    print(f"{n}x{i}={n*i}")
=================================
i=1
while i<=10:
    print(f"{n}x{i}={n*i}")
    i+=1
'''

'''
(factorial:)
n=int(input("N="))
fat=1
_____________________________

while n>0:
    fat=fat*n
    n-=1
print(fat)
=============================
for i in range(1,n+1):
    fat=fat*i
print(fat)
'''

