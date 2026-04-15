/*
 * Parken.h
 *
 *  Created on: 22.11.2024
 *      Author: momen
 */

#ifndef PARKEN_H_
#define PARKEN_H_

#include "Verhalten.h"

class Parken: public Verhalten
{
public:
	Parken()=delete;
	Parken(Weg& weg,double st);
	virtual ~Parken();
	double dStrecke(Fahrzeug& aFzg, double dZeitIntervall) override;
	double p_dStartzeitpunkt;
};

#endif /* PARKEN_H_ */
