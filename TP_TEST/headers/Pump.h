//
// Created by nolan on 10/12/2026.
//

#ifndef PUMP_H
#define PUMP_H
#include <string>

#include "Equipement.h"
using namespace std;

class Pump: public Equipement {
protected:
    int impellerCount;
public:
    Pump();
    Pump(string, string, string, string, int, double, double, bool, int);
    Pump(const Pump&);
    ~Pump() override = default;

    int getImpellerCount() const;

    string getEquipementId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommisioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setImpellerCount(int);
    void setEquipementId(string);
    void setModel(string);
    void setSite(string);
    void setNextMaintenanceDate(string);
    void setCommisioningYear(int);
    void setOperatingHours(double);
    void setFailureRatePerYear(double);
    void setIsUnderWarranty(bool);

    string getType() const override;

    void printInfo() const override;
};


#endif
