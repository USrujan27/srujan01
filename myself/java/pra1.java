package myself.java;

/* 
import java.util.Scanner;
public class pra 
{
    public static void main(String[] args) 
    {
        int n;
        Scanner s1=new Scanner(System.in);
        System.out.println("enter number:");
        n=s1.nextInt();
        if(n%2==0)
        {
            System.out.println("This is a even number");
        }
        else
        {
            System.out.println("This is a odd number");
        }
    }
}
===============================================================

import java.util.Scanner;
public class pra
{
    public static void main(String[]args)
    {
        int n;
        Scanner s1=new Scanner(System.in);
        System.out.println("enter ur age:");
        n=s1.nextInt();
        if(n<18)
        {
            System.out.println("u can vote");
        }
        else{
            System.out.println("u cant vote");
        }
        s1.close();
    }
}

=============================================================


import java.util.Scanner;
public class pra
{
    public static void main(String[]argu)
    {
        int n;
        Scanner s1=new Scanner(System.in);
        System.out.println("Press 1 for juice and if u want sode press 2");
        n=s1.nextInt();
        if(n==1)
        {
            System.out.println("u got juice");
        }
        else if (n==2)
        {
            System.out.println("u got soda");
        }
        else
        {
            System.out.println("v hav only juice and soda");
        }
        s1.close();
    }
}

=========================================================================================================

import java.util.Scanner;
public class pra
{
    String name;
    float salary;
    int id;

public pra(String name,float salary,int id)
{
    this.name=name;
    this.salary=salary;
    this.id=id;
}
public  void display()
{
    System.out.println("employee name:"+name);
    System.out.println("employee id:"+id);
    System.out.println("employee salary:"+salary);

}
public static void main(String[]args)
{
    pra emp1=new pra("srujan", 684858, 363);
    pra emp2 =new pra("gandu", 034567, 345);
    emp1.display();
    emp2.display();
}
}
==================================================================


import java.util.Scanner;
public class pra
{
    String name;
    String author;
    float price;

    public pra(String name,String author,float price)
    {
        this.name=name;
        this.author=author;
        this.price=price;
    }
    public void display()
    {
        System.out.println("Name of the book: " +name+"\n");
        System.out.println("Author of the book: " +author+"\n");
        System.out.println("Price of the book: " +price+"\n");
    }
    public static void main(String[]args)
    {
        pra book1=new pra("NO LIFE", "SOME1", 1234);
        pra book2=new pra("WATER","SOME1",12345);
        book1.display();
        book2.display();
    }
}
==========================================================================


public class pra
{
    String name;
    int rollnumber;
    char grade;

public pra(String name,int rollnumber,char grade)
{
    this.name=name;
    this.rollnumber=rollnumber;
    this.grade=grade;
}
public void display()
{
    System.out.println("Name of the student:"+name);
    System.out.println("rollnumber of the student:"+rollnumber);
    System.out.println("grade of the student:"+grade+"\n\n");
}
public static void main(String[] args)
{
    pra s1=new pra("mohith",362,'a');
    pra s2=new pra("srujan",363,'a');
    s1.display();
    s2.display();
}
}
======================================================================

import java.util.Scanner;
public class pra
{
    double l,w;
    public pra (double l,double w)
    {
        this.l=l;
        this.w=w;
    }
    public void calculatrarea(){
        System.out.println("AREA is:"+l*w);
    }
    public void calcutaperimeter()
    {
        System.out.println("PERIMETER is:"+(l+w));
    }
public static void main(String[] args)
{
    pra a1=new pra(8,9);
    pra a2=new pra(6,5);
    a1.calculatrarea();
    a2.calcutaperimeter();
}
}
=============================================================

import java.util.Scanner;
public class pra
{
    double radius;
    public pra(double radius)
    {
        this.radius=radius;
    }
    public double getarea()
    {
        return Math.PI*radius*radius;
    }
    public static void main(String[] args)
{
Scanner scanner =new Scanner (System.in);
System.out.println("give radius:");
double ur=scanner.nextDouble();
pra c1=new pra(ur);
double area=c1.getarea();
System.out.println("area is:"+area);
scanner.close();
}
}
==============================================================


import java.util.Scanner;
public class pra{
    String name;
    int mark;
    pra(String name,int mark)
    {
        this.name=name;
        this.mark=mark;
    }
    public boolean ispassed()
    {
        return this.mark>=50;
     }
     public static void main(String[] args) {
        pra s1=new pra("srujan", 90);
        pra s2=new pra("gandu",5);
        if (s1.ispassed()) {
            System.out.println(s1.name+" has pass");
            }
            else{
                System.out.println(s1.name+"has fail");
            }
            if (s2.ispassed()) {
            System.out.println(s2.name+" has pass");
            }
            else{
                System.out.println(s2.name+" has fail");
            }
     }
}
====================================================================

import java.util.Scanner;
public class pra{
    int num1,num2;
    public pra(int num1,int num2)
    {
        this.num1=num1;
        this.num2=num2;
    }
    public int add()
    {
        return num1+num2;
    }
    public void displayresult()
    {   int sum=this.add();
        System.out.println("addtion of number is:"+sum);
    }
    public static void main(String[] args) 
    {
        Scanner scanner=new Scanner(System.in);
        System.out.println("enter number 1:");
        int number1=scanner.nextInt();
         System.out.println("enter number 1:");
        int number2=scanner.nextInt();
        pra calculator=new pra(number1, number2);
        calculator.displayresult();
    }
}
===================================================================

import java.util.Scanner;
public class pra
{
    String name;
    double price;
public pra(String name,double price)
{
    this.name=name;
    this.price=price;
}
public double calculatePriceWithTax(double taxrate)
{
    double taxamount=this.price*taxrate;
    return this.price+taxamount;
}
public static void main(String[] args) {
    Scanner scanner=new Scanner(System.in);
    System.out.println("enter ur name:\n");
    String username=scanner.nextLine();
    System.out.println("enter product price:\n");
    double productprice=scanner.nextDouble();
    pra product=new pra(username, productprice);
    System.out.println("enter the tax rate:");
    double taxrate=scanner.nextDouble();
    double finalprice=product.calculatePriceWithTax(taxrate);
    System.out.println("product name:"+username);
    System.out.println("\ntax rate:"+taxrate);
    System.out.println("Original Price: $" + productprice);
        System.out.println("Tax Rate: " + (taxrate * 100) + "%");
        System.out.println("Final Price with Tax: $" + String.format("%.2f", finalprice));
    
}
}
================================================================================================================

import java.util.Scanner;
public class pra
{
    String accountonwername;
    double balance;
    public pra (String accountonwername,double balance)
    {
        this.accountonwername=accountonwername;
        this.balance=balance;
    }
    public void deposit(double amount)
    {
         this.balance=amount+this.balance;
    }
    public void withdraw(double amount)
    {
        if(amount<=balance)
        {
             this.balance=balance-amount;
        }
        else{
            System.out.println("insufficent balance");
        }
    }
    public void display()
    {
        System.out.println("name:"+accountonwername);
        System.out.println("balance:"+balance);
    }
    public static void main(String[]args)
    {
        Scanner scanner=new Scanner(System.in);
        pra bankaccount=new pra("srujan", 100000);
        bankaccount.display();
        bankaccount.deposit(1500);
        bankaccount.display();
        bankaccount.withdraw(500);
        bankaccount.display();
    }
}
================================================================================

import java.util.Scanner;
public class pra
{
    String accountonwername;
    double balance;
    public pra(String accountonwername,double balance)
    {
        this.accountonwername=accountonwername;
        this.balance=balance;
    }
    public void userinput()
    {
        System.out.println("enter ur name");
    }
    public void deposit(double amount)
    {
         this.balance=amount+this.balance;
    }
    public void withdraw(double amount)
    {
        if(amount<=balance)
        {
             this.balance=this.balance-amount;
        }
        else{
            System.out.println("insufficent balance");
        }
    }
    public void display()
    {
        System.out.println("name:"+accountonwername);
        System.out.println("balance:"+balance);
    }
    public static void main(String[] args) 
    {
        Scanner scanner=new Scanner(System.in);
        pra bankaccount=new pra("srujan", 100000);
        bankaccount.display();
        System.out.println("enter amount to deposit:");
        double depositamount=scanner.nextDouble();
        bankaccount.deposit(depositamount);
        bankaccount.display();
        System.out.println("enter amount to withdraw:");
        double withdrawamount=scanner.nextDouble();
        bankaccount.withdraw(withdrawamount);
        bankaccount.display();
        scanner.close();
    }
}
==========================================================================

import java.util.Scanner;
public class pra {
    String name;
    int year;
    String colour;
    public pra(String name,int year,String colour)
    {
        this.name=name;
        this.year=year;
        this.colour=colour;
    }
    public void display()
    {
        System.out.println("name of the car:"+name+"\nyear of the car:"+year+"\ncolour of the car:"+colour);
    }
public static void main(String[] args) {
    Scanner sc=new Scanner(System.in);
    System.out.println("enter ur car name:");
    String name=sc.nextLine();
    System.out.println("enter ur car colour:");
    String colour=sc.nextLine();
    System.out.println("enter ur car year:");
    int year=sc.nextInt();
    pra car=new pra(name,year,colour);
    car.display();
    sc.close();
}
}
======================================================================

import java.util.Scanner;
public class pra 
{
    double width,height;
    public pra(double width,double height)
    {
        this.width=width;
        this.height=height;
    }
public void area()
{
    double area=width*height;
    System.out.println("area of rectangle is:"+area);
}
public void perimeter()
{
    double perimeter=2*(width*height);
    System.out.println("perimeter of the recangle is:"+perimeter);
}
public static void main(String[] args) {
    Scanner scanner=new Scanner(System.in);
    System.out.println("enter width:");
    double width=scanner.nextDouble();
    System.out.println("enter height:");
    double height=scanner.nextDouble();
    pra rectangle=new pra(width, height);
    rectangle.area();
    rectangle.perimeter();
    scanner.close();
}
}
============================================================================

import java.util.Scanner;
public class pra 
{
String name;
int roll;
double mark;
double math,phy,chem;
public pra(String name,int roll)
{
    this.name=name;
    this.roll=roll;
}
public pra(double math,double phy,double chem)
{
    this.math=math;
    this.phy=phy;
    this.chem=chem;
}

}
===========================================================
=========================================================================
*/

import java.util.Scanner;
public class pra1 
{
String name;
int roll;
double mark;
public pra1(String name,int roll,double mark)
{
    this.name=name;
    this.roll=roll;
    this.mark=mark;
}
public void calculategrade()
{
    if (mark<50) 
    {
    System.out.println("ur fail");
    }
    else if (mark>50 && mark<=75) 
    {
    System.out.println("B grade");
    }
    else if (mark>75&&mark<=100)
    {
        System.out.println("A grade");
    }
}
public static void main(String[] args) 
{
Scanner sc=new Scanner(System.in);
System.out.println("enter name");
String name=sc.nextLine();    
System.out.println("enter rollnumber");
int roll=sc.nextInt();    
System.out.println("enter mark");
double mark=sc.nextDouble(); 
pra1 s1=new pra1(name, roll, mark)   ;
s1.calculategrade();
sc.close();
}


}
