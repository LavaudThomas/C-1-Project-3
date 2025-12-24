#pragma once
#ifndef SPACESHIP_H
#define SPACESHIP_H

#include <string>
using namespace std;

class Spaceship {
private:
    string shipName;
    string captainName;
    int shieldStrength;
    int numPhasers;
    int numPhotons;

public:
    Spaceship(string ship, string captain, int shield, int phasers, int photons);

    string getShipName() const;
    string getCaptainName() const;
    int getShieldStrength() const;
    int getNumPhasers() const;
    int getNumPhotons() const;

    void takeDamage(int damage);
};

#endif
