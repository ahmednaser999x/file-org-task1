#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{

    string name;
    int id;
    float grade;
    cout << "enter your full name :"<< endl;
    getline(cin,name);
    cout << "enter your id : " << endl;
    cin >> id;
    cout << "enter your grade" << endl;
    cin >> grade;
    ofstream file;
    file.open("Student.txt");
    file << "student name : " << name << endl;
    file << "student id : " << id << endl;
    file << "student grade :" << grade << endl;
    file.close();




}
