package APPclass.java;
/* 
public class code {
    public static void main(String[] agrs) {
        int birthday = 2000, currentyear = 2024;
        int harryage;
        harryage = currentyear - birthday;
        System.out.println("harry's age in 2024 is " + harryage);

    }
}
_______________________________________________________________________________
output:
harry's age in 2024 is 24
==============================================================================

public class code
{
    public static void main(String[] args) 
    {
        int m = 94, p = 95, c = 96;
        float avg,total;
        total = m + p + c;
        avg = total/3;
        System.out.println("Sam's average mark is PCM is " + avg);
    }
}
_____________________________________________________________________________________
output:
Sam's average mark is PCM is 95.0
===================================================================================
3.)
public class code
{
    public static void main(String[] args)
    {
        double dis=10.8;
        double kiometer=1.6;
        double miles=dis/kiometer;
        System.out.println("The distance "+ dis+ " km in miles is " +miles+".");

    }
}
__________________________________________________________________________________________
output:
The distance 10.8 km in miles is 6.75.
===========================================================================================
4).
public class code
{
    public static void main (String[] args)
    {
        int cost=129,sell=191;
        double profit;
        profit=sell-cost;
        double profitper;
        profitper=(profit/cost) * 100;
        System.out.println("The Cost Price is INR "+ cost +" and Selling Price is INR "+sell);
        System.out.println("the Profit is INR "+profit+" and the Profit Percentage is "+profitper);
    }
} 
_______________________________________________________________________________________________________
output:
The Cost Price is INR 129 and Selling Price is INR 191
the Profit is INR 62.0 and the Profit Percentage is 48.06201550387597
==============================================================================================================
5).
public class code
{
    public static void main(String[] agrs)
    {
        int totalpen=14,student=3;
        int penperstudent,remainingpen;
        penperstudent=totalpen/student;
        remainingpen=totalpen%student;
        System.out.println("The Pen Per Stundent is "+penperstudent+" and the remaining pen not distributed is "+remainingpen);
    }
}
____________________________________________________________________________________________________________________________________________
output:
The Pen Per Stundent is 4 and the remaining pen not distributed is 2
============================================================================================================================================
6).
public class code
{
    public static void main(String[] agrs)
    {
        double fee=125000;
        double disper=10;
        double discount;
        discount=(fee*disper)/100;
        double finalfee=fee-discount;
        System.out.println("The discount amount is INR "+discount+" and final discounted fee is INR "+finalfee);
    }
}
____________________________________________________________________________________________________________________________________________
output:
The discount amount is INR 12500.0 and final discounted fee is INR 112500.0
============================================================================================================================================

++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
import java.util.Scanner;
    public class code
    {
         public static void main(String[] args)
        {
            Scanner input = new Scanner(System.in);
            System.out.print("Enter  name: ");
            String name = input.next();
            System.out.print("Sulli name is " + name);
            input.close();
        }
    }

import java.util.Scanner;
    public class code 
    {
        public static void main(String[]agrs)
        {
            Scanner input=new Scanner(System.in);
            System.out.println("give first number: ");
            int a=input.nextInt();
            System.out.println("2nd number: ");
            int b=input.nextInt();
            int c=a+b;
            System.out.println("total number is "+c);
        }
    }
+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

import java.util.Scanner;  

public class classcode 
{
    static Scanner scanner = new Scanner(System.in);  
    //tihs is ok on problem
        public static void main(String[]agrs)
        {
            int num;
            System.out.println("enter your number:\n");
            int n = scanner.nextInt();  


        }
}


import java.util.Scanner;  

public class code 
{
    static Scanner scanner = new Scanner(System.in);
    public static void main(String[] args)
    {
        System.out.println("enter num1: ");
        int num1=scanner.nextInt();
        System.out.println("enter num2: ");
        int num2=scanner.nextInt();
        System.out.println("enter num3: ");
        int num3=scanner.nextInt();
        if (num1<num2 && num1<num3)
        {
            System.out.println("is the smallest number:"+num1);
        }
        else if (num2<num3 && num2<num1) 
        {
            System.out.println("is the smallest number:"+num2);
        }
        else if (num3<num1&&num3<num2) {
            System.out.println("is the smallest number:"+num3);
        }

    }
}

import java.util.Scanner;
public class code{
    public static void main(String[] args) 
    {
        System.out.println("enter your name:");
        Scanner s1=new Scanner(System.in);
        String name=s1.next();
        System.out.println("enter id:");
        Scanner s2=new Scanner(System.in);
        int id=s2.nextInt();
        System.out.println("name is:"+name+"id is:"+id);
    }

}
*/
import java.util.Scanner;
public class code
{
public static void main(String[] args) 
{
    System.out.println("enter num:");
    Scanner s1=new Scanner(System.in);
    int n=s1.nextInt();
    int temp,sum=0,rem=0;
    temp=n;
    int digit,count=0,n1;
    n1=n;
    while (n1!=0) {
        n=n/10;
        count++;
    }
    digit=count;
    while(n!=0)
    {
        rem=n1%10;
        sum=sum+(int)Math.pow(rem,count);
        n1=n1/10;
    }
    if (temp==sum) {
        System.out.println(temp+" is a armstrong");
        
    }
    else{
        System.out.println(temp+" is not a armstrong");
    }
}
}