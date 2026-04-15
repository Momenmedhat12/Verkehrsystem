/*
 * Fahrrad.cpp
 *
 *  Created on: 07.11.2023
 *      Author: momen
 */
#include "Fahrrad.h"
#include "Verhalten.h"
double strecke;
Fahrrad::Fahrrad(string name):Fahrzeug(name)
{
	// TODO Auto-generated constructor stub

}

double Fahrrad::getTankinhalt()
{

}
double Fahrrad::tanken(double menge)
{
	return 0;
}
Fahrrad::Fahrrad(string name,double maxGKT):Fahrzeug(name,maxGKT)
{
	// TODO Auto-generated constructor stub
}

void Fahrrad::vAusgeben(ostream& o)
{
	Fahrzeug::vAusgeben(o);
}
void Fahrrad::zeichnen(const Weg& w) const
{
	bZeichneFahrrad(p_sName,w.getname(),p_dAbschnittStrecke/w.get_Laenge(),dGeschwindigkeit());
}
void Fahrrad::vSimulieren()
{
	Fahrzeug::vSimulieren();
	dGeschwindigkeit();
}
double Fahrrad::dGeschwindigkeit()    const                        //Wenn eine Person für eine lange Zeit Fahrrad fährt,
{															 //ist es sicher, dass sie müde wird und ihre Geschwindigkeit abnimmt
	int a =p_dGesamtStrecke/20;
	double dGeschwindigkeit=p_dMaxGeschwindigkeit*pow(0.9,a);
											//while, weil die person kann mit sehr Geschwindigkeit fahten und wenn die takt zum beispiel gleich minute ist mehr

											//wenn strecke > 20 KM nimmt  p_dMaxGeschwindigkeit 10% ab
											// lstrecke bleibt bis strecke>20 wird und dann speichern wir darin p_dGesamtStreck													//strecke ist ungleich p_dGesamtStrecke - letzte strrecke sondern  p_dGesamtStrecke - letzte strrecke "seit p_dMaxGeschwindigkeit abgenommen hat"
	return  dGeschwindigkeit;
}
Fahrrad::~Fahrrad()
{
	// TODO Auto-generated destructor stub
}

