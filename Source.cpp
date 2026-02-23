#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input Name
    string userName;
    cout << "Enter a name: ";
    cin >> userName;

    //Lab Grade Variables
    double g1, g2, g3, g4;

    //Input Lab Grades
    cout << "Please enter lab 1: ";
    cin >> g1;
    cout << "PLease enter lab 2: ";
    cin >> g2;
    cout << "Please enter lab 3: ";
    cin >> g3;
    cout << "Please enter lab 4: ";
    cin >> g4;

    //Exam Grade Variables
    double e1, e2, e3;

    //Input Exam Grades
    cout << "Please enter exam 1: ";
    cin >> e1;
    cout << "Please enter exam 2: ";
    cin >> e2;
    cout << "Please enter exam 3: ";
    cin >> e3;

    //Participation Grade
    double participationGrade;
    cout << "Enter participation grade: ";
    cin >> participationGrade;

    //Final Exam Grade
    double finalExamGrade;
    cout << "Enter final exam grade: ";
    cin >> finalExamGrade;

    cout << endl;

    //Display Lab Grades
    cout << userName << ", your lab grades are: " << endl
        << "Lab 1 = " << g1 << endl
        << "Lab 2 = " << g2 << endl
        << "Lab 3 = " << g3 << endl
        << "Lab 4 = " << g4 << endl;

    cout << endl;

    //Display Exam Grades
    cout << userName << ", your exam grades are: " << endl
        << "Exam 1 = " << e1 << endl
        << "Exam 2 = " << e2 << endl
        << "Exam 3 = " << e3 << endl;

    cout << endl;

    //Display Other Grades
    cout << userName << ", your other grades are: " << endl
        << "Participation Grade = " << participationGrade << endl
        << "Final Exam Grade = " << finalExamGrade << endl;

    //Calculate Lab Averages and Exam Averages
    double labAverage = (g1 + g2 + g3 + g4) / 4;
    double examAverage = (e1 + e2 + e3) / 3;

    //Calculate Class Average
    double classAverage = (labAverage * 0.65) + (examAverage * 0.2) + (participationGrade * 0.05) + (finalExamGrade * 0.1);

    cout << endl;

    //Display Data
    cout << userName << ", your class grade is:" << endl;
    cout << "Lab Average (65%) = " << labAverage << " %" << endl;
    cout << "Exam Average (20%) = " << examAverage << " %" << endl;
    cout << "Participation Grade (5%) = " << participationGrade << " %" << endl;
    cout << "Final Exam Grade (10%) = " << finalExamGrade << " %" << endl;
    cout << "Overall Class Grade = " << setprecision(4) << classAverage << " %" << endl;
}