#include <iostream>
#include "Spaceship.h"
using namespace std;

Spaceship::Spaceship(string ship, string captain, int shield, int phasers, int photons)
    : shipName(ship), captainName(captain), shieldStrength(shield), numPhasers(phasers), numPhotons(photons) {}

string Spaceship::getShipName() const {
    return shipName;
}

string Spaceship::getCaptainName() const {
    return captainName;
}

int Spaceship::getShieldStrength() const {
    return shieldStrength;
}

int Spaceship::getNumPhasers() const {
    return numPhasers;
}

int Spaceship::getNumPhotons() const {
    return numPhotons;
}

void Spaceship::takeDamage(int damage) {
    shieldStrength -= damage;
    if (shieldStrength <= 0) {
        cout << "Ship has been destroyed" << endl;
    }
    else {
        cout << "Shields are now at " << shieldStrength << " percent" << endl;
    }
}
