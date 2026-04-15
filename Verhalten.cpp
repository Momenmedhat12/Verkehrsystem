/*
 * Verhalten.cpp
 *
 *  Created on: 25.12.2023
 *      Author: momen
 */

#include "Verhalten.h"
#include "Streckenende.h"

Verhalten::Verhalten(Weg& wegg):p_pWeg(wegg)
{
}
//Verhalten::~Verhalten()
//{
//}
double Verhalten::dStrecke(Fahrzeug& aFahrzeug, double dZeitIntervall)
{
if ((p_pWeg.get_Laenge() - aFahrzeug.getp_dAbschnittStrecke()) > 0)
{
if ((dZeitIntervall * aFahrzeug.dGeschwindigkeit()) <=
(p_pWeg.get_Laenge() - aFahrzeug.getp_dAbschnittStrecke()))
{
return (dZeitIntervall * aFahrzeug.dGeschwindigkeit());
}
return (p_pWeg.get_Laenge() - aFahrzeug.getp_dAbschnittStrecke());
}
else
{
throw Streckenende(aFahrzeug, p_pWeg);
return 0;
}
}
