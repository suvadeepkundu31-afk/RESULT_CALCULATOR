#include <iostream>
#include <iomanip>
#include <vector>
#include <limits>
using namespace std;

class Student {
    string name;
    int roll;
    vector<int> marks;

public:
    void input() {
        cout << "Student Name: ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name);

        cout << "Roll Number: ";
        cin >> roll;

        int subjects;
        cout << "Number of Subjects: ";
        cin >> subjects;

        marks.resize(subjects);
        for (int i = 0; i < subjects; i++) {
            do {
                cout << "Marks for Subject " << i + 1 << " (0-100): ";
                cin >> marks[i];
            } while (marks[i] < 0 || marks[i] > 100);
        }
    }

    void report() {
        int total = 0;
        bool pass = true;

        for (int m : marks) {
            total += m;
            if (m < 40) pass = false;
        }

        double percentage = (double)total / marks.size();

        string grade;
        if (percentage >= 90) grade = "A+";
        else if (percentage >= 80) grade = "A";
        else if (percentage >= 70) grade = "B";
        else if (percentage >= 60) grade = "C";
        else if (percentage >= 50) grade = "D";
        else grade = "F";

        cout << "\n========== STUDENT REPORT ==========\n";
        cout << "Name       : " << name << "\n";
        cout << "Roll No.   : " << roll << "\n";
        cout << "Subjects   : " << marks.size() << "\n";
        cout << "Total      : " << total << "/" << marks.size()*100 << "\n";
        cout << fixed << setprecision(2);
        cout << "Percentage : " << percentage << "%\n";
        cout << "Grade      : " << grade << "\n";
        cout << "Result     : " << (pass ? "PASS" : "FAIL") << "\n";
        cout << "====================================\n";
    }
};

int main() {
    char again;
    do {
        Student s;
        s.input();
        s.report();

        cout << "\nCalculate another result? (Y/N): ";
        cin >> again;
    } while (again == 'Y' || again == 'y');

    cout << "Thank you!\n";
    return 0;
}
