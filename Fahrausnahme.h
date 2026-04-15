/*
 * Fahrausnahme.h
 *
 *  Created on: 17.11.2024
 *      Author: momen
 */

#ifndef FAHRAUSNAHME_H_
#define FAHRAUSNAHME_H_

#include <bits/exception.h>
#include "Fahrzeug.h"
#include "Weg.h"

class Fahrausnahme: public std::exception {
public:
	Fahrausnahme()= delete;
	Fahrausnahme(Fahrzeug &RefFahr,Weg &RefWeg);
	virtual ~Fahrausnahme();
	virtual void vBearbeiten() = 0;
	Fahrzeug &RefFahr;
	Weg &RefWeg;
protected:

};

#endif /* FAHRAUSNAHME_H_ */
