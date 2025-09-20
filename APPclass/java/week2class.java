package APPclass.java;
/* 
import java.util.Scanner;

public class week2class {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("name:srujan\nreg.no:RA2411026010363\n");
        System.out.print("Enter a number: ");
        int n = sc.nextInt();
        int i = 1;
        for (i=1;i<=20;i++) {
            System.out.println(n+" x " + i + " = "+ (n * i));
            i++;
        }
        sc.close();
    }
}
=================================================================================

import java.util.Scanner;
public class week2class
{
    public static void main(String[]args)
    {
        Scanner sc =new Scanner(System.in);
        System.out.println("name:srujan\nreg.no:RA2411026010363\n");
        System.out.println("enter number:");
        int n=sc.nextInt();
        for(int i=0;i<=n;i++)
        {
            if (i%2!=0) 
            {
                System.out.println("number r: "+i);
            }
        }
        
    }
}
=======================================================================================    

import java.util.Scanner;

public class week2class {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
                System.out.println("name:srujan\nreg.no:RA2411026010363\n");

        System.out.print("Enter the principal amount: ");
        double principal = scanner.nextDouble();

        System.out.print("Enter the annual interest rate (in %): ");
        double rate = scanner.nextDouble();

        System.out.print("Enter the number of years: ");
        int years = scanner.nextInt();

        System.out.println("Yearly Simple Interest:");

        for (int year = 1; year <= years; year++) {
            double simpleInterest = (principal * rate * year) / 100;
            System.out.printf("Year %d: %.2f%n", year, simpleInterest);
        }

        scanner.close();
    }
}
======================================================================================

public class week2class {
    public static void main(String[] args) {
        int rows = 5;
                System.out.println("name:srujan\nreg.no:RA2411026010363\n");

        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= i; j++) {
                System.out.print("*");
            }
            System.out.println();
        }
    }
}
========================================================================================

*/
import java.util.Scanner;

public class week2class {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the total number of elements: ");
        int n = scanner.nextInt();

        int count = 0;
        double sum = 0;

        while (count < n) {
            System.out.print("Enter number " + (count + 1) + ": ");
            double num = scanner.nextDouble();
            sum += num;
            count++;
        }

        double average = sum / n;
        System.out.println("Average of the entered numbers is: " + average);

        scanner.close();
    }
}
