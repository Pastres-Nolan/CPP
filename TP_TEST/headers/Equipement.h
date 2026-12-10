
#ifndef EQUIPEMENT_H
#define EQUIPEMENT_H
#include <string>

using namespace std;
#include <vector>
class Equipement {
protected:
    string equipementId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commisioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    //vector<Intervention> interventions;

public:
    Equipement();
    Equipement(string,string,string,string,int,double,double,bool);
    Equipement(const Equipement&);
    virtual ~Equipement() = default;

    string getEquipementId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommisioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setEquipementId(string);
    void setModel(string);
    void setSite(string);
    void setNextMaintenanceDate(string);
    void setCommisioningYear(int);
    void setOperatingHours(double);
    void setFailureRatePerYear(double);
    void setIsUnderWarranty(bool);

    string inspect(bool) const;

    friend bool operator < (const Equipement&, const Equipement&) ;

    virtual string getType() const = 0;
    virtual void printInfo() const;
    void addIntervention(const Intervention& intervention);
};



#endif
