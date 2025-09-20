package APPclass.java.week6;

import java.util.Scanner;
public class Teacher
{
    String name;
    String subject;
    Teacher(String name,String subject)
    {
        this.name=name;
        this.subject=subject;   
    }
    public void displayname()
    {
        System.out.println("name:"+name+"\nsubject"+subject);
    }
}
class Math_teacher extends Teacher
{
    int noofclass;
    Math_teacher(String name, String subject,int noofclass)
    {
        super(name, subject);
        this.noofclass=noofclass;
    }
    public void displaymore()
    {
        System.out.println("\n noof class handled by "+name+" teacher "+noofclass);
    }

}
public class SingleInheritanceDemo {
    public static void main(String[] args) {
        Math_teacher m1 = new Math_teacher("srujan", "math", 5);
        System.out.println("details:\n");
        m1.displaymore();
    }
}
