/*
#include <iostream>
using namespace std;

class SmartSecurity {
private:
 bool doorStatus;  
bool windowStatus; 
public:
SmartSecurity(bool door, bool window) {
 doorStatus = door;
windowStatus = window;}
   void lockAll() {
        doorStatus = true;
        windowStatus = true;
        cout << "All doors and windows are locked." << endl;}
void unlockAll() {
        doorStatus = false;
        windowStatus = false;
        cout << "All doors and windows are unlocked." << endl;
    }
    void displayStatus() const {
cout << "Door Status: " << (doorStatus ? "Locked" : "Unlocked") << endl;
        cout << "Window Status: " << (windowStatus ? "Locked" : "Unlocked") << endl;
    }
};

int main() {
    SmartSecurity security(false, false); 

    security.displayStatus();
    security.lockAll();
    security.displayStatus();
    security.unlockAll();
    security.displayStatus();

    return 0;
}
============================================================
output:
Door Status: Unlocked
Window Status: Unlocked
All doors and windows are locked.
Door Status: Locked
Window Status: Locked
All doors and windows are unlocked.
Door Status: Unlocked
Window Status: Unlocked
*/

#include <iostream>
using namespace std;

int main() {
int N,M;                       
cout << "Enter number of products: ";
cin >> N;
 int stock[N];
cout << "Enter stock foreach product: ";
    for (int i = 0; i < N; ++i)
    {
        cin >> stock[i];
    }
cout << "Enter number of purchases: ";
cin >> M;
for (int i = 0; i < M; ++i)
{
int product, quantity;
cout << "Enter product number and quantity: ";
cin >> product >> quantity;
if (product > N || product < 1)
{
cout << "Invalid product!" << endl;
}
else if(stock[product - 1] < quantity)
{
cout << "Not enough stock. Available: " << stock[product - 1] << endl;
} else
{
stock[product - 1] -= quantity;
}
}
cout << "Updated stock: ";
for (int i = 0; i < N; ++i) {
cout << stock[i] << " ";
    }
 return 0;
}
