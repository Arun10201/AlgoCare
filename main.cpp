#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

struct Student {
    string name;
    int roll;
    double marks;
};
void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
}
void addStudent(vector<Student>& students){
Student s;

cout<<"Enter Student Name: ";
cin>>s.name;
cout<<"Enter Roll Number: ";
while(!(cin >> s.roll) || s.roll <= 0)
{
    cout<<"Invalid roll number! Enter Agin: ";
    clearInput();
}
cout<<"Enter Marks: ";
while(!(cin >> s.marks) || s.marks < 0 || s.marks > 100)
{
    cout << "Invalid marks! Enter again: ";
    clearInput();
}

students.push_back(s);

cout<<"Student Added Successfully" << endl;
}

void printAll(const vector<Student>& students){
if(students.empty())
{
    cout<<"No Student records found";
    return;
}
cout<<"\n============== Students Records===========\n";
cout<<"Name\tRoll\tMarks"<<endl;

for(const Student& s : students)
{
    cout<<s.name<<"\t"<<s.roll<<"\t"<<s.marks<<endl;
}
cout<<"=============================================\n";
}


int main() {

    vector<Student> students;

    int choice;
    while(true)
    {
        cout<<"\n=================================\n";
        cout<<"\n       Algocore Menu             \n";
        cout<<"===================================\n";

        cout<<"1. Add Student" << endl;
        cout<<"2. Show All Students "<< endl;
        cout<<"3. Quit"<<endl;

        cout<<"\nEnter your choice: ";

    if(!(cin >> choice))
    {
        cout << "Invalid input! Please enter a number. "<<endl;
        clearInput();
        continue;
    }

        switch(choice){

    case 1:
        addStudent(students);
        break;
    case 2:
        printAll(students);
        break;
    case 3:
        cout<<" Thank you for using AlgoCore. "<<endl;
        return 0;

    default:
        cout <<" Invalid choice! Try again." << endl;
        }
    }

    return 0;
}
