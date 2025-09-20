'''
def areadef(r):
    area=3.14*(r**2)
    print(f"area of circle is:{area}")
r=int(input("radies = "))
areadef(r)
=============================================
output:
radies = 5
area of circle is:78.5
_______________________________________________

'''

'''

def root(a,b,c):
    root1=0
    root2=0

    d=(b**2)-4*a*c
    root1=(-b+(d**0.5))/2*a
    root2=(-b-(d**0.5))/2*a
    print(f"root:({root1,root2})")
a=int(input("give: "))
b=int(input("give: "))
c=int(input("give: "))
root(a,b,c)
==================================================================
output:
give: 5
give: 6
give: 3
root:(((-15+12.24744871391589j), (-15-12.24744871391589j)))
_________________________________________________________________


'''

'''

def swap(a,b):
    b=a+b
    a=b-a
    b=b-a
    print(f"a is {a} and b is {b}")
a=int(input("give a:"))
b=int(input("give b:"))
swap(a,b)
==========================================
output:
give a:10
give b:20
a is 20 and b is 10
______________________________________________

'''

'''

def contem(c):
    f=c*(9/5)+32
    k=c+273
    print(f"Temperature in fahrenheit:{f}")
    print(f"Temperature in Kelvin: {k}")

c=int(input("tempurate_celsius = "))
contem(c)
================================================
output:
tempurate_celsius = 30
Temperature in fahrenheit:86.0
Temperature in Kelvin: 303
__________________________________________________

'''

