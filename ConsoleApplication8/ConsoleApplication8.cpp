#include <iostream>
#include <sstream>
#include <string>

using namespace std;

class Planet {
public:
    string name;
    string date;
    double value_R;

    void print() {
        cout << "Name it Planet: " << name << endl;
        cout << "Data is Open: " << date << endl;
        cout << "Value is Radius of Planet: " << value_R << endl;
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    cout << "Enter date ob Planete ([Planet] \"[Name of Planet]\" [Data is open] [Value_radius])\n";
    string inputLine;
    getline(cin, inputLine);

    stringstream ss(inputLine);

    string T;
    ss >> T;

    if (T == "Planet") {
        Planet new_Planet;

        ss >> ws;
        getline(ss, new_Planet.name, '"');
        getline(ss, new_Planet.name, '"');

        ss >> new_Planet.date;
        ss >> new_Planet.value_R;

        new_Planet.print();
    }

    return 0;
}