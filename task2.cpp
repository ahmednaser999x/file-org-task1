#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main()
{
    string fru1;
    string fru2;
    string fru3;
    ifstream input("fruit.text");
    getline(input,fru1);
    getline(input,fru2);
    getline(input,fru3);
    cout << fru1 << endl;
    cout << fru2 << endl;
    cout << fru3 << endl;
    input.close();
    ofstream output("fruit.txt", ios::app);
    output << "Fresh Fruits";
    output.close();
}
