/*
 * Fahren.cpp
 *
 *  Created on: 22.11.2024
 *      Author: momen
 */

#include "Fahren.h"
#include "Streckenende.h"
Fahren::Fahren(Weg& weg):Verhalten(weg) {
	// TODO Auto-generated constructor stub

}

Fahren::~Fahren() {
	// TODO Auto-generated destructor stub
}

double Fahren::dStrecke(Fahrzeug& aFzg, double dZeitIntervall)
{
	return Verhalten::dStrecke(aFzg,dZeitIntervall);
}
