
#ifndef COMPRESSOR_H
#define COMPRESSOR_H
#include <string>

#include "Equipement.h"
using namespace std;

class Compressor: public Equipement {
protected:
    int stageCount;

public:
    Compressor();
    Compressor(string, string, string, string, int, double, double, bool, int);
    Compressor(const Compressor&);
    ~Compressor() override = default;

    int getStageCount() const;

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
