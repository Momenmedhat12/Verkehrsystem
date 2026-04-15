/*
 * Fahrrad.h
 *
 *  Created on: 07.11.2023
 *      Author: momen
 */

#ifndef FAHRRAD_H_
#define FAHRRAD_H_

#include "Fahrzeug.h"
#include "math.h"
class Fahrrad: public Fahrzeug{
private:										//private Daten nur in die methoden der Klasse zugriefbar
	double lstrecke=0;
public:											//public attribut und methoden sind in oder aus der klasse zugriefbar
	void vAusgeben(ostream& o) override;											 //um werten der PKW auszugeben.....ich habe override hingefugt,dammit die werten von Fahrzeug ausgeben können
	double dGeschwindigkeit() const override;												 //um die Maximumgeschwindigkeit zu kontrolieren
	void vSimulieren() override;													 //nicht wird passiert nur was in die fahrzeug
	double tanken(double menge = std::numeric_limits<double>::infinity()) override;	 // hier es ist sinnlos, weil es gibt keine Motoren
	double getTankinhalt() override ;												 //sinnlos auch weil es keine Tank gibt
	Fahrrad(string name);																		 //default kostruktor
	Fahrrad(string name,double maxGKT);												 //parameter konstruktor
	virtual ~Fahrrad();
	void zeichnen(const Weg& w)const override;
};

#endif /* FAHRRAD_H_ */
