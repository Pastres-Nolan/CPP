//
// Created by nolan on 10/12/2026.
//

#ifndef CONVEYOR_H
#define CONVEYOR_H
#include <string>

#include "Equipement.h"
using namespace std;

class Compressor: public Equipement {
protected:
    int beltLengthM;

public:
    Compressor();
    Compressor(string, string, string, string, int, double, double, bool, int);
    Compressor(const Compressor&);
    ~Compressor() override = default;

    int getBeltLengthM() const;

    string getEquipementId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommisioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setStageCount(int);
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
