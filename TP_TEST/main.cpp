
#include <iostream>

#include "headers/Pump.h"
#include "headers/Compressor.h"
#include "headers/UncatalogedEquipement.h"
#include "headers/Intervention.h"

using namespace std;

int main() {

    Pump pump("eqp-0031","KSB-220","Atelier Nord","2027-03-14",2019,19200,4,true,2
    );

    Compressor compressor("C001","Atlas Copco","Strasbourg","20/02/2027",2018,18000.0,3.5,false,6
    );

    UncatalogedEquipement equipment("E001","Generic Model","Colmar","10/03/2027",2015,9500.0,1.8,true
    );


    Intervention i1("10/12/2026", "Nolan", 2.5, true);
    Intervention i2("11/12/2026", "Georges", 1.0, false);
    Intervention i3("12/12/2026", "gabriel", 3.5, true);

    Intervention i4("05/12/2026", "mael", 4.0, true);
    Intervention i5("08/12/2026", "Amine", 2.0, false);

    Intervention i6("01/12/2026", "Jules", 1.5, true);
    Intervention i7("09/12/2026", "Ezekiel", 2.5, true);

    Equipement e1;;

    e1.addIntervention(i1);

    return 0;
}
