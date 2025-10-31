#include <iostream>
#include <string>
#include "Knight.h"

using namespace std;

int main() {

    Knight k1;
    Knight k2("Arthur");
    Knight k3("Lancelot", 150);

    k1.displayInfo();
    k2.displayInfo();
    k3.displayInfo();

    return 0;
}