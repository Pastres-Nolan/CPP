
#ifndef UNCATALOGEDEQUIPEMENT_H
#define UNCATALOGEDEQUIPEMENT_H
#include <string>

#include "Equipement.h"
using namespace std;

class UncatalogedEquipement: public Equipement {
public:
    UncatalogedEquipement();
    UncatalogedEquipement(string, string, string, string, int, double, double, bool);
    UncatalogedEquipement(const UncatalogedEquipement&);
    ~UncatalogedEquipement() override = default;

    string getType() const override;

    void printInfo() const override;
};


#endif
