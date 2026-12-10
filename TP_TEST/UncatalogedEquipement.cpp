#include "headers/UncatalogedEquipement.h"
#include <iostream>
using namespace std;

UncatalogedEquipement::UncatalogedEquipement()
{
}

UncatalogedEquipement::UncatalogedEquipement(string _equipementId, string _model, string _site, string _nextMaintenanceDate,
int _commissionYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty):
Equipement(_equipementId, _model, _site, _nextMaintenanceDate, _commissionYear,
_operatingHours, _failureRatePerYear, _isUnderWarranty)
{
}

UncatalogedEquipement::UncatalogedEquipement(const UncatalogedEquipement& other)
    : Equipement(other)
{
}

string UncatalogedEquipement::getType() const {
    return "Unknown";
}

void UncatalogedEquipement::printInfo() const {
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
}
