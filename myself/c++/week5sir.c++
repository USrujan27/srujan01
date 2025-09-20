#include <iostream>
using namespace std;

class Ticket {
    int id;
    bool booked = false;
public:
    Ticket(int i) : id(i) {}
    void book() { cout << (booked ? "Already booked!\n" : (booked = true, "Ticket booked.\n")); }
    void cancel() { cout << (!booked ? "Not booked yet!\n" : (booked = false, "Ticket canceled.\n")); }
    friend ostream& operator<<(ostream& out, const Ticket& t) {
        return out << "Ticket " << t.id << " | " << (t.booked ? "Booked" : "Available");
    }
};
int main() {
    Ticket t1(101), t2(102), t3(103);
     t1.book(), t2.book();  
  cout << t1 << "\n" << t2 << "\n" << t3 << endl;
     t1.cancel();
    cout << t1 << "\n" << t2 << "\n" << t3 << endl;
}