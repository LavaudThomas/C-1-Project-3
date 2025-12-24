#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Spaceship.h"
using namespace std;

int main() {
    ifstream inputFile("ships.txt");
    if (!inputFile) {
        cerr << "Could not open ships.txt" << endl;
        return 1;
    }

    vector<Spaceship*> fleet;
    string name, captain;
    int shield, phasers, photons;

    while (inputFile >> name >> captain >> shield >> phasers >> photons) {
        Spaceship* ship = new Spaceship(name, captain, shield, phasers, photons);
        fleet.push_back(ship);
    }

    inputFile.close();

    for (Spaceship* ship : fleet) {
        cout << "Starship " << ship->getShipName() << " is captained by " << ship->getCaptainName() << ". ";
        cout << "It has shield strength of " << ship->getShieldStrength() << ", ";
        cout << ship->getNumPhasers() << " phasers, and ";
        cout << ship->getNumPhotons() << " photon torpedoes." << endl;

        cout << ">>> " << ship->getShipName() << " was hit with attack of 10" << endl;
        cout << "Now, " << ship->getShipName() << " has ";
        ship->takeDamage(10);
        cout << endl;
    }

    for (Spaceship* ship : fleet) {
        delete ship;
    }

    return 0;
}
