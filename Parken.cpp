/*
 * Parken.cpp
 *
 *  Created on: 22.11.2024
 *      Author: momen
 */

#include "Parken.h"
#include "Losfahren.h"


Parken::Parken(Weg& weg,double st):Verhalten(weg),p_dStartzeitpunkt(st) {
	// TODO Auto-generated constructor stub
}

Parken::~Parken() {
	// TODO Auto-generated destructor stub
}

double Parken::dStrecke(Fahrzeug& aFzg, double dZeitIntervall)
{
	if(p_dStartzeitpunkt==GlobaleZeit)
	{
		cout<<"Fahrzeug fährt jetzt"<<endl;
		throw Losfahren(aFzg,p_pWeg);
	}
	return 0;
}
