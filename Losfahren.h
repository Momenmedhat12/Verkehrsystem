/*
 * Losfahren.h
 *
 *  Created on: 17.11.2024
 *      Author: momen
 */

#ifndef LOSFAHREN_H_
#define LOSFAHREN_H_

#include "Fahrausnahme.h"


class Losfahren: public Fahrausnahme {
public:
	Losfahren(Fahrzeug &RefFahr,Weg &RefWeg);
	virtual ~Losfahren();
	Losfahren(const Losfahren &other)=delete;
    void vBearbeiten();

};

#endif /* LOSFAHREN_H_ */
