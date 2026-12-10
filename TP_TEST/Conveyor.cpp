#include "headers/Conveyor.h"
#include <iostream>
using namespace std;

Compressor::Compressor()
{
}

Compressor::Compressor(string _equipementId, string _model, string _site, string _nextMaintenanceDate,
int _commissionYear, double _operatingHours, double _failureRatePerYear,
bool _isUnderWarranty, int _beltLengthM): Equipement(_equipementId, _model, _site, _nextMaintenanceDate, _commissionYear,
_operatingHours, _failureRatePerYear, _isUnderWarranty),
beltLengthM(_beltLengthM)
{
}

Compressor::Compressor(const Compressor& other)
    : Equipement(other), beltLengthM(other.beltLengthM)
{
}

int Compressor::getBeltLengthM() const {
    return beltLengthM;
}

string Compressor::getEquipementId() const {
    return Equipement::getEquipementId();
}
string Compressor::getModel() const {
    return Equipement::getModel();
}
string Compressor::getSite() const {
    return Equipement::getSite();
}
string Compressor::getNextMaintenanceDate() const {
    return Equipement::getNextMaintenanceDate();
}
int Compressor::getCommisioningYear() const {
    return Equipement::getCommisioningYear();
}
double Compressor::getOperatingHours() const {
    return Equipement::getOperatingHours();
}
double Compressor::getFailureRatePerYear() const {
    return Equipement::getFailureRatePerYear();
}
bool Compressor::getIsUnderWarranty() const {
    return Equipement::getIsUnderWarranty();
}

void Compressor::setBeltLengthM(int _beltLengthM) {
    beltLengthM = _beltLengthM;
}

void Compressor::setEquipementId(string _equipementId) {
    Equipement::setEquipementId(_equipementId);
}
void Compressor::setModel(string _model) {
    Equipement::setModel(_model);
}
void Compressor::setSite(string _site) {
    Equipement::setSite(_site);
}
void Compressor::setNextMaintenanceDate(string _nextMaintenanceDate) {
    Equipement::setNextMaintenanceDate(_nextMaintenanceDate);
}
void Compressor::setCommisioningYear(int _commisioningYear) {
    Equipement::setCommisioningYear(_commisioningYear);
}
void Compressor::setOperatingHours(double _operatingHours) {
    Equipement::setOperatingHours(_operatingHours);
}
void Compressor::setFailureRatePerYear(double _failureRatePerYear) {
    Equipement::setFailureRatePerYear(_failureRatePerYear);
}
void Compressor::setIsUnderWarranty(bool _isUnderWarranty) {
    Equipement::setIsUnderWarranty(_isUnderWarranty);
}

string Compressor::getType() const {
    return "Conveyor";
}

void Compressor::printInfo() const {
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
    cout << "Impeller count: " << beltLengthM << endl;
}
