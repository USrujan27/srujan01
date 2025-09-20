/*#include<iostream>
using namespace std;
class person
{
    private:
    string name;
    public:
    void inputname()
    {
        cout<<"enter your name: "<<endl;
        getline(cin,name);
    }
    void display()
    {
        cout<<"Name:"<<name<<endl;
    }
};
class student :public person
{
private:
float mark;

public:
void inputmark()
{
    cout<<"enter your marks: "<<endl;
    cin>>mark;
}

void markdisplay()
{
    cout<<"Your marks are: "<<mark<<endl;
}


};


int main()
{
    student s1;
    s1.inputname();
    
    s1.display();
    s1.inputmark();
    s1.markdisplay();
    return 0;
}
output:
enter your name: 
srujan
Name:srujan
enter your marks: 
77
Your marks are: 77
**************************************************************************

#include<iostream>
using namespace std;
class animal
{
    public:
    void display()
    {
    cout<<"this is an animal."<<endl;
    }
};
class dog :public animal
{   
    public:
    void bark()
    {
        cout<<"dogs bark";
    }
};

int main()
{
dog d1;
d1.display();
d1.bark();

    return 0;

}
************************************************************    

#include<iostream>
using namespace std;
class employee
{
    private:
    int id;
    string name;
    public:
    void input()
    {
        cout<<"enter your name:"<<endl;
        cin.ignore();
        getline(cin,name);
        cout<<"enter your id:"<<endl;
        cin>>id;
    }
    void display()
    {
        cout<<name<<endl<<id<<endl;
    }
};
class manager : public employee
{
    private:
    string dep;
    public:
    void input1()
    {
        cout<<"enter your department:"<<endl;
        cin.ignore();
        getline(cin,dep);
    }
    void displays()
    {
        cout<<"your are from "<<dep<<endl;
    }

};
int main()
{
    manager e1;
    e1.input();
    e1.input1();
    e1.display();
    e1.displays();
    return 0;
}
************************************************************
*/
#include<iostream>
using namespace std;
class Account
{
    private:
    int accountnumber;
    string holdername;
    float balance;

    public:
    void inputdetails()
    {
        cout<<"enter name:"<<endl;
        cin.ignore();
        getline(cin,holdername);
        cout<<"enter your account number:"<<endl;
        cin>>accountnumber;
    }
    void displaydetails()
    {
        cout<<holdername<<endl<<accountnumber<<endl;
    }
    void deposit(float amount)
    {
        cout<<"enter amount to deposit:"<<endl;
        cin>>amount;
        balance+=amount;
    }
    void withdraw(float amount)
    {
        cout<<"enter amount to withdraw:"<<endl;
        cin>>amount;
        if (amount<balance)
        {
            cout<<"you can take"<<endl;
            balance-=amount;
        }
        else
        {
            cout<<"your are not having sufficient balance"<<endl;
        }
        
    }
    float getbalance()
    {
        return balance;
    }
    void displaydetailswhitbalance()
    {
        cout<<holdername<<endl<<accountnumber<<endl<<balance<<endl;
    }

};
class Savingaccount :public Account
{
    private:
    float intrestrate;
    float intrest;
    public:
    void setintrestrate(float rate)
    {
        intrestrate=rate;
    }
    void calculateinterestrest(int years)
    {
        float balance = getbalance();
        intrest=(balance*intrestrate*years)/100;
        cout<<"you will get "<<intrest<< "intrest"<<endl;
    }
};
int main()
{
    Savingaccount s;
    s.inputdetails();
    s.displaydetails();
    s.deposit(1000);
    s.withdraw(500);
    s.setintrestrate(3.5);
    s.calculateinterestrest(5);
    s.displaydetailswhitbalance();
    return 0;

}