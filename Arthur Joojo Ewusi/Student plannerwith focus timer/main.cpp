
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <chrono>
#include <thread>
using namespace std;
vector<string> subjects;
// Load subjects from file
void loadSubjects() {
ifstream file("subjects.txt");
string line;
while (getline(file, line)) {
subjects.push_back(line);
}
file.close();
}
// Save subjects to file
void saveSubjects() {
ofstream file("subjects.txt");
for (string subject : subjects) {
file << subject << endl;
}
file.close();
}
// Add new subject
void addSubject() {
string subject;
cout << "Enter subject name: ";
cin.ignore();
getline(cin, subject);
subjects.push_back(subject);
saveSubjects();
cout << "Subject added successfully!\n";
}
// View subjects
void viewSubjects() {
if (subjects.empty()) {
cout << "No subjects added yet.\n";
return;
}
cout << "\nYour Subjects:\n";
for (int i = 0; i < subjects.size(); i++) {
cout << i + 1 << ". " << subjects[i] << endl;
}
}
// Focus timer (Pomodoro style)
void startTimer() {
int minutes;
cout << "Enter focus time in minutes (default 25): ";
cin >> minutes;
int totalSeconds = minutes * 60;
cout << "Focus session started!\n";
for (int i = totalSeconds; i > 0; i--) {
cout << "\rTime left: "
<< i / 60 << "m "
<< i % 60 << "s " << flush;
this_thread::sleep_for(chrono::seconds(1));
}
cout << "\nSession complete! Take a 5-minute break.\n";
}
int main() {
loadSubjects();
int choice;
do {
cout << "\n==== STUDY PLANNER ====\n";
cout << "1. Add Subject\n";
cout << "2. View Subjects\n";
cout << "3. Start Focus Timer\n";
cout << "4. Exit\n";
cout << "Choose option: ";
cin >> choice;
switch (choice) {
case 1:
addSubject();
break;
case 2:
viewSubjects();
break;
case 3:
startTimer();
break;
case 4:
cout << "Goodbye! Stay productive \n";
break;
default:
cout << "Invalid option.\n";
}
} while (choice != 4);
return 0;
}
