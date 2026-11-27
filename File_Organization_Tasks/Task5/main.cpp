
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice = 'y';

    ofstream file("students.txt", ios::app);

    while (choice == 'y')
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter grade: ";
        cin >> grade;

        file << name << ", " << id << ", " << grade << " $" << endl;

        cout << "Add another student? y or n): ";
        cin >> choice;
    }

    file.close();

    
}
