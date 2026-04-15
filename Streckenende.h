/*
 * Streckenende.h
 *
 *  Created on: 17.11.2024
 *      Author: momen
 */

#ifndef STRECKENENDE_H_
#define STRECKENENDE_H_

#include "Fahrausnahme.h"

class Streckenende: public Fahrausnahme {
public:
	Streckenende(Fahrzeug &RefFahr,Weg &RefWeg);
	virtual ~Streckenende();
	Streckenende(const Streckenende &other)=delete;
	void vBearbeiten();
};

#endif /* STRECKENENDE_H_ */
