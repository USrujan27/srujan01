'''
firstname="srujan"
lastname="uppalapu"
midname=" "
fullname=firstname+midname+lastname
print(fullname)
print(firstname)
print(lastname)
print(midname)
print(len(fullname))

'''

'''
n=input("enter your name: ")
n2=n.lower()
a=n2.count('a')
e=n2.count('e')
i=n2.count('i')
o=n2.count('o')
u=n2.count('u')
print(f"no of vowels:{a+e+i+o+u}")

'''

'''
(corret)
math=float(input("mark in math:"))
science=float(input("mark in science:"))
english=float(input("mark in english:"))
total=math+science+english
avg=total/3
perc=(total/300)*100
if perc>90:
    grade="A"
elif perc>80 and perc<=90:
    grade="B"
elif perc>70 and perc<=80:
    grade="C"
elif perc>60 and perc<=70:
    grade="D"
else  :
    grade="fail"
print(f"your total mark are {total} and avg is {avg} and percent is{perc}")
print(f"your grade is {grade}")

'''

'''

s=input("give a string: ")
reverse=s[::-1]
if reverse==s:
    print("it is a palidrone.")
else:
    print("it is not palidrone.")

'''

'''
(corret:)
#a=input("give number:")
#x,y,z=a.split(",")
x,y,z=input("give three num:").split(",")
num1=int(x)
num2=int(y)
num3=int(z)
great=0
if num1>num2:
    if num1>num3:
        great=num1
    else:
        great=num3
elif num2>num1:
    if num2>num3:
        great=num2
    else:
        great=num3
elif num3>num1:
    if num3>num2:
        great=num3
    else :
        great=num2
print(f"the leagest number is:{great}")
===========================================
output:
give three num:55,99,66
the leagest number is:99

'''

'''
(corret:)
n=float(input("enter year:"))
lp=n%4

if n%100==0 and n%400!=0:
    print("it a not leap year")
elif lp ==0:
    print("is leap year")
else:
    print("is not a leap year")
print(n)

============================================
output:
enter year:1800
it a not leap year
1800.0

'''

'''

#x=f,y=k,z=c
n=int(input("enter tempurature: "))
unit=int(input("enter unit(k=1 or f=2 or c=3): "))
f=n*(9/5)+32
k=n+273
c=n
if unit==1:
    print(f"tem in f{f}\n tem in c{c}")
elif unit==2:
    print(f"tem in k{k}\n rem in c{c}")
elif unit==3:
    print(f"tem in k{k}\n tem in f{f}")

==============================================================
output:
enter tempurature: 32
enter unit(k=1 or f=2 or c=3): 3
tem in k305
 tem in f89.6
 
'''