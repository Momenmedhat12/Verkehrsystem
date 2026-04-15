/*
 * Verhalten.h
 *
 *  Created on: 25.12.2023
 *      Author: momen
 */

#ifndef VERHALTEN_H_
#define VERHALTEN_H_
#include <iostream>
class Fahrzeug;
class Weg;
#include <memory>
#include "Weg.h"
#include "Fahrzeug.h"
#include <bits/exception.h>
using namespace std;


class Verhalten {
public:
	Verhalten()= delete;
	Verhalten(Weg& weg);
	virtual ~Verhalten() = default;
	virtual double dStrecke(Fahrzeug& aFzg, double dZeitIntervall)=0;
protected:
	Weg& p_pWeg;
};
#endif /* VERHALTEN_H_ */
