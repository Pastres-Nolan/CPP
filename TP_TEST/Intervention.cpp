
#include "headers/Intervention.h"
#include <iostream>

using namespace std;

Intervention::Intervention()
    : date(""), technician(""), durationHours(0.0), isCurative(false) {
}

Intervention::Intervention(string date, string technician,double durationHours, bool isCurative)
: date(date), technician(technician),
durationHours(durationHours), isCurative(isCurative) {
}

string Intervention::getDate() const {
    return date;
}

string Intervention::getTechnician() const {
    return technician;
}

double Intervention::getDurationHours() const {
    return durationHours;
}

bool Intervention::getIsCurative() const {
    return isCurative;
}

void Intervention::setDate(string date) {
    this->date = date;
}

void Intervention::setTechnician(string technician) {
    this->technician = technician;
}

void Intervention::setDurationHours(double durationHours) {
    this->durationHours = durationHours;
}

void Intervention::setIsCurative(bool isCurative) {
    this->isCurative = isCurative;
}

bool Intervention::operator<(const Intervention& other) const {
    return date < other.date;
}

ostream& operator<<(ostream& stream,const Intervention& intervention) {

    stream << "[" << intervention.date << "] "
           << intervention.technician << " "
           << intervention.durationHours << "h ("
           << (intervention.isCurative ? "curative" : "preventive")
           << ")";

    return stream;
}
