
#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    ofstream file("grades.txt");

    int grade;

    cout << "Enter 5 grades:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        cin >> grade;
        file << grade << endl;
    }

    file.close();

    ifstream read("grades.txt");

    cout << "nGrades before deletion:" << endl;

    int num;

    while (read >> num)
    {
        cout << num << endl;
    }

    read.close();

    int x;
    bool found = false;

    cout << "nEnter grade to delete: ";
    cin >> x;

    ifstream org("grades.txt");
    ofstream temp("temp.txt");

    while (org >> num)
    {
        if (num != x)
        {
            temp << num << endl;
        }
        else
        {
            found = true;
        }
    }

    org.close();
    temp.close();

    if (found)
    {
        remove("grades.txt");
        rename("temp.txt", "grades.txt");

        cout << "Grade deleted successfully." << endl;
    }
    else
    {
        remove("temp.txt");
        cout << "Grade not found." << endl;
    }


}
