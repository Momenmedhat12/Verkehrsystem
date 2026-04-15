/*
 * Fahren.h
 *
 *  Created on: 22.11.2024
 *      Author: momen
 */

#ifndef FAHREN_H_
#define FAHREN_H_

#include "Verhalten.h"

class Fahren: public Verhalten {
public:
	Fahren(Weg& weg);
	virtual ~Fahren();
	virtual double dStrecke(Fahrzeug& aFzg, double dZeitIntervall) override;
};

#endif /* FAHREN_H_ */
