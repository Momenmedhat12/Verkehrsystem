/*
 * Fahrzeug.h
 *
 *  Created on: 22 Oct 2023
 *      Author: momen
 */

#ifndef FAHRZEUG_H_
#define FAHRZEUG_H_
#include "Simulationsobjekt.h"
using namespace std;
extern double zeitschritt;
#include "Weg.h"
#include "SimuClientSocket.h"
#include "SimuClient.h"
#include "Verhalten.h"
//#include "Fahren.h"
//#include "Parken.h"
class Weg;
class Verhalten;
class Fahrzeug :public Simulationsobjekt
{
public:		//public attribut und methoden sind in oder aus der klasse zugriefbar//default kostruktor
	Fahrzeug(string name);	//parameter konstruktor
	Fahrzeug(string name,double Gkt);
	Fahrzeug(const Fahrzeug&) = delete;
	void Kopf(ostream& o);															//um die Ausgeben wie ein Tabelle zu machen
	virtual double getTankinhalt();  												//um sicher zu sein, dass die Tankinhalt ungleich null ist bevor simmulieren
	void vAusgeben(ostream& o) override;											//um werten der Fahrzeugen auszugeben
	void vSimulieren() override;													//um die tankinhalt abhangig von der Gweschwindigkeit zu verringern, wenn das fahrzeug bewegt
	virtual double tanken(double menge = std::numeric_limits<double>::infinity());	//um das Fahrzeug zu tanken, wenn wir brauchen würden
	virtual ~Fahrzeug();															//Destruktor
	virtual double dGeschwindigkeit() const;												//um die Maximumgeschwindigkeit zu kontrolieren
	bool operator<(Fahrzeug& f);
	bool operator==(const Fahrzeug& f);
	virtual Fahrzeug& operator=(Fahrzeug& f);										//operatoren überladung, damit wir konnen die daten zu anderen objekt kopieren, ohne die ID yu kopieren
	void vNeueStrecke(Weg& weg);
	void vNeueStrecke(Weg& weg,double start);
	double get_MaxGeschwindigkeit();
	double getp_dAbschnittStrecke();
	virtual void zeichnen(const Weg& w) const;
protected:																			//protected D// bei jeder erzeugung eines objekt wird maxid zugenommen werden und dann wird das neue wert in ID gespeichert
    double p_dMaxGeschwindigkeit;													//maxgeschwindigkeit , mitder das Fahrzeug fahren kann
	double p_dGesamtStrecke=0;														//Die Gesamtdistanz, die das Auto zurückgelegt hat
	double p_dGesamtZeit=0;															//"Die Gesamtzeit, die das Auto gefahren ist."
	std::unique_ptr<Verhalten>  p_pVerhalten = nullptr;																				//sehr hilfreich bei rechnung gesamrstrecke
	double p_dAbschnittStrecke=0;
private:																			//private Daten nur in die methoden der Klasse zugriefbar
};																					//überladung der "<<",dammit wir die werten von dem Fahrzeug einfach ausgeben
#endif /* FAHRZEUG_H_ */
