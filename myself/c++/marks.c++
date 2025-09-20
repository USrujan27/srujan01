#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;
    int rollNumber;
public:
    Student(string n, int r) : name(n), rollNumber(r) {}
    void displayStudentDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
    }
};

class SportsPlayer {
protected:
    string sportName;
    int ranking;
public:
    SportsPlayer(string sport, int rank) : sportName(sport), ranking(rank) {}
    void displaySportsDetails() {
        cout << "Sport: " << sportName << endl;
        cout << "Ranking: " << ranking << endl;
    }
};

class SportStudent : public Student, public SportsPlayer {
public:
    SportStudent(string n, int r, string sport, int rank)
        : Student(n, r), SportsPlayer(sport, rank) {}

    void displayDetails() {
        cout << "Student Details:" << endl;
        displayStudentDetails();
        cout << "Sports Player Details:" << endl;
        displaySportsDetails();
    }
};

int main() {
    SportStudent student1(" srujan ", 101, "Football", 5);
    student1.displayDetails();

    return 0;
}
