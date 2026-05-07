#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

int getstudent(); //dapatkan bilangan student only
void inputStudentInfo(int totalStudent, string name[], string matrix[]); //maklumat student
void inputMarks(int totalStudent, int allsubjects, int marks[][7], const string subjectNames[], const string name[]); //markah student
float calculateAverage(const int Studentmarks[], int subjectTotal); //kira average
string calculateGrade(float average, float& pointer); //kira grade from calculateAverage, simpan pointer

void saveToFile(int totalStudent, const string name[], const string matrix[], float averages[], string grades[], float pointers[]); //save everything to external file
void readFromFile(); //view saved reports (external)

const int total_subject = 7;

int main() {
        
        string subjectNames[total_subject] = {
        "Networking & Data Comm", 
        "Algebra & Calculus", 
        "Programming Fundamentals",
        "Computer Architecture", 
        "English for Career Development", 
        "Philosophy & Current Issues", 
        "Co-Curriculum"
    };

    int choice;
    do {
        system("cls");
        cout << "\nSTUDENT MARK RECORDING SYSTEM\n";
        cout << "\t\t\t - \t\t\t\n";
        cout << "[1] Add new student data\n";
        cout << "[2] View saved report\n";
        cout << "[3] Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int student = getstudent(); //dapatkan bilangan student only
                system("cls"); //clear terminal (encik Fawwaz kata)
                
                //bila dah dapat bilangan kita boleh letak dalam array
                string name[student]; 
                string matrix[student];
                string grades[student];
                int    marks[student][total_subject];
                float  averages[student], pointers[student];
                

                inputStudentInfo(student, name, matrix); //user letak nama, matriks
                inputMarks(student, total_subject, marks, subjectNames, name); //letak markah
                system("cls"); //clear terminal

                for (int i = 0; i < student; ++i) {
                    averages[i] = calculateAverage(marks[i], total_subject); //kira total & average dari inputMarks
                    grades[i] = calculateGrade(averages[i], pointers[i]); //kira dan return grade, simpan pointer(tak return, pakai &)
                }

                cout << "\nSTUDENT REPORT\n";
                cout << "\t\t\t - \t\t\t";
                for (int i = 0; i < student; ++i) {
                cout << "\nReport for " << name[i] << " (" << matrix[i] << "):\n";
                for (int j = 0; j < 7; ++j) {
                cout << "  " << setw(30) << left << subjectNames[j] << ": " << marks[i][j] << endl;
                    }
                }

                saveToFile(student, name, matrix, averages, grades, pointers);

                cout << "\nReport has been saved.\n";
                system("pause"); //kena tekan enter baru sistem contrinue
                break;
            }

            case 2:
                system("cls");
                readFromFile();
                break;

            case 3:
                cout << "Exiting program...........................................................\n";
                break;

            default:
                cout << "Invalid choice. Please Try again.\n";
        }

    } while (choice != 3); //selagi tak letak 3, benda ni loop

    return 0;
}

//letak bilangan student
int getstudent() {
    int totalStudent;
    do {
        cout << "Enter number of students: ";
        cin >> totalStudent;
        if (totalStudent <= 0)
            cout << "Invalid. Please enter a positive number.\n";
    } while (totalStudent <= 0);
    return totalStudent;
}

//student letak nama, nombor mnatriks
//vlaue student tidak dimanipulasikan dalam function
void inputStudentInfo(int totalStudent, string name[], string matrix[]) {
    cin.ignore(); 
    for (int i = 0; i < totalStudent; ++i) {
        cout << "\nStudent: " << i + 1 << ":\n";
        cout << "Name: ";
        getline(cin, name[i]);
        cout << "Matrix number: ";
        getline(cin, matrix[i]);
    }
}

//get markah for each subject
//part Aidil
void inputMarks(int totalStudent, int allsubjects, int marks[][7], const string subjectNames[], const string name[]) {
    for (int i = 0; i < totalStudent; ++i) {
        cout << "\nEnter marks for " << name[i] << ":\n";
        for (int j = 0; j < allsubjects; ++j) {
            do {
                cout << subjectNames[j] << ": ";
                cin >> marks[i][j];
                if (marks[i][j] < 0 || marks[i][j] > 100)
                    cout << "Invalid. Enter a value between 0-100! \n";
            } while (marks[i][j] < 0 || marks[i][j] > 100);
        }
    }
}

//part Dinesh
float calculateAverage(const int marks[], int subjectTotal) {
    int total = 0;
    for (int i = 0; i < subjectTotal; ++i) {
        total += marks[i];
    }
    return static_cast<float>(total) / subjectTotal; //tanya naqib
}

string calculateGrade(float average, float& pointer) {
    if (average >= 90) { 
        pointer = 4.00; 
        return "A+"; }
    else 
    if (average >= 80) {
        pointer = 4.00;
        return "A"; }
    else 
    if (average >= 75) { 
        pointer = 3.67; 
        return "A-"; }
    else 
    if (average >= 70) { 
        pointer = 3.33; 
        return "B+"; }
    else 
    if (average >= 65) { 
        pointer = 3.00; 
        return "B"; }
    else 
    if (average >= 60) { 
        pointer = 2.67; 
        return "B-"; }
    else 
    if (average >= 55) { 
        pointer = 2.33; 
        return "C+"; }
    else 
    if (average >= 50) { 
        pointer = 2.00; 
        return "C"; }
    else 
    if (average >= 47) { 
        pointer = 1.67; 
        return "C-"; }
    else 
    if (average >= 44) { 
        pointer = 1.33; 
        return "D+"; }
    else 
    if (average >= 40) { 
        pointer = 1.00; 
        return "D"; }
    else 
    if (average >= 30) { 
        pointer = 0.67; 
        return "E"; }
    else { 
        pointer = 0.00; 
        return "F"; }
}

//part Aidil
void saveToFile(int totalStudent, const string name[], const string matrix[], float averages[], string grades[], float pointers[]) {
    ofstream file("student_report.txt", ios::app);
    if (!file) {
        cout << "External file cannot be opened. Please check for error(s).\n";
        return ;
    }

    file << "\n\tSTUDENT REPORT\n\n";
    for (int i = 0; i < totalStudent; ++i) {
        file << "\nName   : " << name[i];
        file << "\nMatrix : " << matrix[i];
        file << "\nAverage: " << fixed << setprecision(2) << averages[i];
        file << "\nGrade  : " << grades[i];
        file << "\nPointer: " << pointers[i];
        file << "\n----------------------------------";
    }
    file.close();
}

//part Syaqir
void readFromFile() {
    ifstream file("student_report.txt");
    if (!file) {
        cout << "External file cannot be opened. Please check for error(s).\n";
        return;
    }

    string line;
    cout << "\n\tSAVED STUDENT REPORT\n";
    cout << "----------------------------\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    system("pause");

    file.close();
}
