#include "headers/Equipement.h"
#include <iostream>
#include <sstream>

using namespace std;

Equipement::Equipement()
{
}

Equipement::Equipement(string _equipementId, string _model, string _site, string _nextMaintenanceDate
    , int _commissionYear, double _operatingHours, double _failureRatePerYear , bool _isUnderWarranty):
equipementId(_equipementId),model(_model),site(_site), nextMaintenanceDate(_nextMaintenanceDate)
,commisioningYear(_commissionYear), operatingHours(_operatingHours), failureRatePerYear(_failureRatePerYear),
isUnderWarranty(_isUnderWarranty)
{
}

Equipement::Equipement(const Equipement& other):
equipementId(other.equipementId),model(other.model),site(other.site),
nextMaintenanceDate(other.nextMaintenanceDate),commisioningYear(other.commisioningYear),
operatingHours(other.operatingHours),failureRatePerYear(other.failureRatePerYear),
isUnderWarranty(other.isUnderWarranty)
{
}


bool operator <(const Equipement& equip1, const Equipement& equip2){
    return equip1.nextMaintenanceDate < equip2.nextMaintenanceDate;
}

void Equipement::printInfo() const {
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
}


void Equipement::setEquipementId(string _equipementId) {
    equipementId = _equipementId;
}

void Equipement::setModel(string _model) {
    model = _model;
}
void Equipement::setSite(string _site) {
    site = _site;
}
void Equipement::setNextMaintenanceDate(string _nextMaintenanceDate) {
    nextMaintenanceDate = _nextMaintenanceDate;
}
void Equipement::setCommisioningYear(int _commisioningYear) {
    commisioningYear = _commisioningYear;
}
void Equipement::setOperatingHours(double _operatingHours) {
    operatingHours = _operatingHours;
}
void Equipement::setFailureRatePerYear(double _failureRatePerYear) {
    failureRatePerYear = _failureRatePerYear;
}
void Equipement::setIsUnderWarranty(bool _isUnderWarranty) {
    isUnderWarranty = _isUnderWarranty;
}

string Equipement::getEquipementId() const {
    return equipementId;
}
string Equipement::getModel() const {
    return model;
}
string Equipement::getSite() const {
    return site;
}
string Equipement::getNextMaintenanceDate() const {
    return nextMaintenanceDate;
}
int Equipement::getCommisioningYear() const {
    return commisioningYear;
}
double Equipement::getOperatingHours() const {
    return operatingHours;
}
double Equipement::getFailureRatePerYear() const {
    return failureRatePerYear;
}
bool Equipement::getIsUnderWarranty() const {
    return isUnderWarranty;

}

string Equipement::inspect(bool) const {
    ostringstream os;
    if (isUnderWarranty) {
        os << "Equipement " << equipementId << " is under warranty";
    } else {
        os << "Inspecting " << equipementId << " after " << operatingHours << " h";
    }
    return os.str();
}
void Equipement::addIntervention(const Intervention& intervention) {
    interventions.push_back(intervention);
}
