/*
 * Losfahren.cpp
 *
 *  Created on: 17.11.2024
 *      Author: momen
 */

#include "Losfahren.h"

Losfahren::Losfahren(Fahrzeug &RefFahr,Weg &RefWeg):Fahrausnahme(RefFahr,RefWeg)
{
	// TODO Auto-generated constructor stub
}

Losfahren::~Losfahren() {
	// TODO Auto-generated destructor stub
}

void Losfahren::vBearbeiten()
{
	unique_ptr<Fahrzeug> fahrr = RefWeg.pAbgabe(RefFahr);
	RefWeg.vAnnahme(move(fahrr));
	cout << "Ausnahme Losfahren  ist fuer folgendes Fahrzeugauf folgendem Weg aufgetreten: " << endl;
	cout << "Name des Fahrzeugs: " << RefFahr.getName() << endl<< "Weg, auf dem sich das Fahrzeug befindet: "<< RefWeg.getName() << endl << endl;
}

