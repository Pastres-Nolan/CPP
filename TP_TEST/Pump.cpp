#include "headers/Pump.h"
#include <iostream>
using namespace std;

Pump::Pump()
{
}

Pump::Pump(string _equipementId, string _model, string _site, string _nextMaintenanceDate,
int _commissionYear, double _operatingHours, double _failureRatePerYear,
bool _isUnderWarranty, int _impellerCount): Equipement(_equipementId, _model, _site, _nextMaintenanceDate, _commissionYear,
_operatingHours, _failureRatePerYear, _isUnderWarranty),
impellerCount(_impellerCount)
{
}

Pump::Pump(const Pump& other)
    : Equipement(other), impellerCount(other.impellerCount)
{
}

int Pump::getImpellerCount() const {
    return impellerCount;
}

string Pump::getEquipementId() const {
    return Equipement::getEquipementId();
}
string Pump::getModel() const {
    return Equipement::getModel();
}
string Pump::getSite() const {
    return Equipement::getSite();
}
string Pump::getNextMaintenanceDate() const {
    return Equipement::getNextMaintenanceDate();
}
int Pump::getCommisioningYear() const {
    return Equipement::getCommisioningYear();
}
double Pump::getOperatingHours() const {
    return Equipement::getOperatingHours();
}
double Pump::getFailureRatePerYear() const {
    return Equipement::getFailureRatePerYear();
}
bool Pump::getIsUnderWarranty() const {
    return Equipement::getIsUnderWarranty();
}

void Pump::setImpellerCount(int _impellerCount) {
    impellerCount = _impellerCount;
}

void Pump::setEquipementId(string _equipementId) {
    Equipement::setEquipementId(_equipementId);
}
void Pump::setModel(string _model) {
    Equipement::setModel(_model);
}
void Pump::setSite(string _site) {
    Equipement::setSite(_site);
}
void Pump::setNextMaintenanceDate(string _nextMaintenanceDate) {
    Equipement::setNextMaintenanceDate(_nextMaintenanceDate);
}
void Pump::setCommisioningYear(int _commisioningYear) {
    Equipement::setCommisioningYear(_commisioningYear);
}
void Pump::setOperatingHours(double _operatingHours) {
    Equipement::setOperatingHours(_operatingHours);
}
void Pump::setFailureRatePerYear(double _failureRatePerYear) {
    Equipement::setFailureRatePerYear(_failureRatePerYear);
}
void Pump::setIsUnderWarranty(bool _isUnderWarranty) {
    Equipement::setIsUnderWarranty(_isUnderWarranty);
}

string Pump::getType() const {
    return "Pump";
}

void Pump::printInfo() const {
    cout << "Type: " << getType() << endl;
    cout << "Equipement id: " << equipementId << endl;
    cout << "Model: " << model << endl;
    cout << "Site: " << site << endl;
    cout << "Next maintenance: " << nextMaintenanceDate << endl;
    cout << "Commissioned in: " << commisioningYear << endl;
    cout << "Operating hours: " << operatingHours << endl;
    cout << "Failure rate: " << failureRatePerYear << endl;
    if (!isUnderWarranty) {
        cout << "This equipment is out of warranty" << endl;
    }
    cout << "Impeller count: " << impellerCount << endl;
}
