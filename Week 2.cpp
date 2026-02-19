#include <iostream>
#include <vector>
using namespace std;

struct Student {

    string name;
    string indexNumber;

};

struct Session {

    string courseCode;
    string date;
    string startTime;
    int duration;

};

vector<Student> students;
vector<Session> sessions;


void registerStudent() {

    Student s;

    cin.ignore();

    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter index number: ";
    getline(cin, s.indexNumber);

    students.push_back(s);

    cout << "Student registered!\n";
}


void viewStudents() {

    for(int i=0; i<students.size(); i++) {

        cout << students[i].name
        << " - "
        << students[i].indexNumber << endl;

    }

}


void createSession() {

    Session s;

    cin.ignore();

    cout << "Enter course code: ";
    getline(cin, s.courseCode);

    cout << "Enter date: ";
    getline(cin, s.date);

    cout << "Enter start time: ";
    getline(cin, s.startTime);

    cout << "Enter duration: ";
    cin >> s.duration;

    sessions.push_back(s);

    cout << "Session created!\n";

}


int main() {

    int choice;

    do {

        cout << "\nMENU\n";

        cout << "1 Register Student\n";
        cout << "2 View Students\n";
        cout << "3 Create Session\n";
        cout << "0 Exit\n";

        cin >> choice;

        switch(choice) {

            case 1: registerStudent(); break;
            case 2: viewStudents(); break;
            case 3: createSession(); break;

        }

    }

    while(choice!=0);

}