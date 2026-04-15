/*
 * PKW.h
 *
 *  Created on: 07.11.2023
 *      Author: momen
 */

#ifndef PKW_H_
#define PKW_H_

#include "Fahrzeug.h"

class PKW: public Fahrzeug
{
private:                                                                           //private Daten nur in die methoden der Klasse zugriefbar
	double Gesamtverbrauch;														   // Gesamte Benzin die diese PKW genutzt hat
	double p_dVerbrauch=20;														   //Gesamte Benzin die diese pro 100 kilometer PKW genutzt hat
	double p_dTankvolumen;														   // volumen der tank des PKW
	double p_dTankinhalt;														   //die gesamte benzin in die Tank
	double lstrecke;															   //ich habe lstrcke erzeugt, dammit ich einfach p_dTankinhalt rechnen
public:																			   ////public attribut und methoden sind in oder aus der klasse zugriefbar
	PKW(string name);																		   //default kostruktor
	PKW(string name,double GKT,double Verbrauch ,double volume);				   //parameter konstruktor
	virtual ~PKW();																   //Destruktor
	PKW& operator=(PKW& p);
	PKW& operator=(Fahrzeug& p) override;
	double getTankinhalt() const;
	void vAusgeben(ostream& o) override;										   //um werten der PKW auszugeben.....ich habe override hingefugt,dammit die werten von Fahrzeug ausgeben können
	double tanken(double menge = std::numeric_limits<double>::infinity()) override;//um das Fahrzeug zu tanken, wenn wir brauchen würden
	void vSimulieren() override;												   //um die tankinhalt abhangig von der Gweschwindigkeit zu verringern, wenn das fahrzeug bewegt und ich habe override hingefugt um die andere werte von Pkw wie Tankinhalt und gesamtverbreach zu kontrolieren
	double dGeschwindigkeit() const override ;
	//hier ist diese Funktion sinnlos
	void zeichnen(const Weg& w) const override;
};

#endif /* PKW_H_ */
