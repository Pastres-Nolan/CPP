//
// Created by nolan on 10/12/2026.
//

#ifndef INTERVENTION_H
#define INTERVENTION_H
#include <string>
#include <ostream>
using namespace std;

class Intervention {
protected:
    string date;
    string technician;
    double durationHours;
    bool isCurative;
public:
    Intervention();
    Intervention(string,string, double, bool);

    void setDate(string);
    void setTechnician(string);
    void setDurationHours(double);
    void setIsCurative(bool);

    string getDate() const;
    string getTechnician() const;
    double getDurationsHours() const;
    bool getIsCurative() const;

    friend ostream& operator<<(ostream& stream,const Intervention& intervention);
    bool operator<(const Intervention& other) const;

};

#endif
