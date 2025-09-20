'''a=int(input("give a: "))
b=int(input("give b: "))
c=int(input("give c: "))

root1=0
root2=0

d=(b**2)-4*a*c
root1=(-b+(d**0.5))/2*a
root2=(-b-(d**0.5))/2*a
print(f"root:({root1,root2})")
================================================
output:
{
give a: 1
give b: -3
give c: 2
root:((2.0, 1.0))
}
________________________________________________
'''

'''
#swap with temporary variable
a=int(input("a="))
b=int(input("b="))
temp=a
a=b
b=temp
print("after swapping")
print(f"a={a}")
print(f"b={b}")
===========================================================
output
a=10
b=20
after swapping
a=20
b=10
_____________________________________________________________
'''

'''
#swap without temporary variable
a=int(input("a="))
b=int(input("b="))
b=b+a
a=b-a
b=b-a
print("after swapping")
print(f"a={a}")
print(f"b={b}")
================================================================
output
a=10
b=20
after swapping
a=20
b=10
_________________________________________________________________

'''

'''
c=int(input("temperature_celsius="))
f=c*(9/5)+32
k=c+273
print(f"temperature in fahrenheit:{f}")
print(f"temperature in kelvin:{k}")
=============================================
output:
temperature_celsius=30
temperature in fahrenheit:86.0
temperature in kelvin:303
_________________________________________________

'''

'''
amount=int(input("amount_in_usd="))
print("exchange_rate_usd_to_eur=0.85")
eur=86.13
eurcon=(eur*amount)
print(f"equivalent amount in eur:{eurcon}")
===================================================
output:
amount_in_usd=100
exchange_rate_usd_to_eur=0.85
equivalent amount in eur:85.0
____________________________________________________
'''
'''
amount=int(input("amount_in_usd="))
print("exchange_rate_usd_to_eur=86.20")
eur=86.20
eurcon=(eur*amount)
print(f"equivalent amount in eur:{eurcon}")
================================================
output:
amount_in_usd=200
exchange_rate_usd_to_eur=86.20
equivalent amount in eur:17240.0

'''
