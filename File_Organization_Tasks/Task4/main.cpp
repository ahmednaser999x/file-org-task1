
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct person
{
    string name;
    int age;
};

int main()
{
    int n;
    cout << "Enter number of persons: ";
    cin >> n;

    person p;

    ofstream file("person.txt");

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name and age: ";
        cin >> p.name >> p.age;

        file << p.name << " " << p.age << endl;
    }

    file.close();

    vector<person> people;

    ifstream inFile("person.txt");

    for (int i = 0; i < n; i++)
    {
        inFile >> p.name >> p.age;
        people.push_back(p);
    }

    inFile.close();

    person younger = people[0];
    person older = people[0];

    for (int i = 1; i < people.size(); i++)
    {
        if (people[i].age < younger.age)
        {
            younger = people[i];
        }

        if (people[i].age > older.age)
        {
            older = people[i];
        }
    }

    ofstream resultFile("results.txt");

    resultFile << "Younger person: " << younger.name << " " << younger.age << endl;
    resultFile << "Older person: " << older.name << " " << older.age << endl;

    resultFile.close();

    return 0;
}
