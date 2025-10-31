#include <iostream>
#include <string>

using namespace std;

class Knight {

private:
    string name;
    int hp;

public:
    Knight() {
        name = "Inconnu";
        hp = 100;
    }
    Knight(string n) {
        name = n;
        hp = 100;
    }
    Knight(string n, int h) {
        name = n;
        hp = h;
    }
    void displayInfo() {
        cout << "Nom : " << name << ", PV : " << hp << endl;
    }
};