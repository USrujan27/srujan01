/*#include<iostream>
using namespace std;

int main()
{   
    int count=0;
    int op;
    
    do
    {
        cout<<"1. tejas pussy\n";
        cout<<"2. sarwan pussy\n";
        cout<<"3. bhanu pussy\n";
        cout<<"4. no need any pussy\n";
        cout<<"Choose an option: ";
        cin >> op;  // Get the user's input for op
        
        switch (op)
        {
            case 1:
                cout<<"go and take her pussy no problem at all :-)\n";
                break;
            case 2:
                cout<<"go and take her pussy no problem at all :-)\n";
                break;
            case 3:
                cout<<"go and take her pussy no problem at all :-)\n";
                break; 
            case 4:
            {   
                string some;
                cout<<"whose pussy you want:\n";
                cin >> some;
                cout<<"Ok take his "<<some<<" pussy\n";
            }
                break;
            default:
                count++;
                if (count == 1)
                {
                    cout<<"You need to choose from 1 to 4\n";
                }
                else if (count == 2)
                {
                    cout<<"Fuck off\n";
                    return 0; // Exit the program after 2 invalid inputs
                }
                break;
        }
    }  
    while (op < 5);
    
    return 0;
}

#include<iostream>
using namespace std;
int main()
{
    double pi=3.14159;
    int approxpi=(int)pi+0.5;
    cout<<approxpi;
    return 0;
}

#include<iostream>
#include <typeinfo>
using namespace std;
int main()
{
    float x=2.5;
    int y=3;
    auto result=x/y;
    cout<<result;
    cout<<"date type of result: "<<typeid(result).name()<<endl;
}
    ============================================================================

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    // Constructor to initialize account details
    BankAccount(int accNum, string holderName, double initialBalance) {
        accountNumber = accNum;
        accountHolderName = holderName;
        balance = initialBalance;
    }

    // Function to deposit money into the account
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    // Function to withdraw money from the account
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else if (amount > balance) {
            cout << "Insufficient funds! Withdrawal denied." << endl;
        } else {
            cout << "Invalid withdrawal amount." << endl;
        }
    }

    // Function to display account details
    void display() const {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
    // Creating a bank account object
    BankAccount account1(123456, "John Doe", 500.0);

    // Display account details
    account1.display();

    // Deposit money into the account
    account1.deposit(200.0);

    // Attempt to withdraw money from the account
    account1.withdraw(100.0);

    // Display updated account details
    account1.display();

    // Attempt an invalid withdrawal
    account1.withdraw(700.0);

    return 0;
}
+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
#include<iostream>
using namespace std;
class Ex {
    public:
    void sub(int e,int d)
    {
        cout<<e-d;
    }
};
int main()
{

    Ex x;
    int a = 5;
    int b = 10;
    x.sub(b,a);
    return 0;
}
*/
#include<iostream>
using namespace std;
class student
{
    public:
    int id;
    string name;    
    float salary;
    student()
    {   cout<<"enter name";
        cin>>name;
       
        id=363;
        salary=123555.222;
    }
    void display()
    {
        cout<<name<<endl<<id<<endl<<salary;
    }
};
int main()
{
    student s1;
    s1.display();
}