/*
 * Streckenende.cpp
 *
 *  Created on: 17.11.2024
 *      Author: momen
 */

#include "Streckenende.h"
#include <string>
#include <memory>
#include "Fahrzeug.h"
#include "Simulationsobjekt.h"
#include "Weg.h"
#include <vector>
#include "Verhalten.h"
#include "Fahrausnahme.h"
#include "SimuClient.h"
#include "PKW.h"
#include "Fahrrad.h"
#include "SimuClientSocket.h"
#include "vertagt_aktion - Vorlage.h"
#include "vertagt_liste - Vorlage.h"
#include <random>
#include "Tempolimit.h"
#include "Kreuzung.h"

extern double GlobaleZeit;

Streckenende::Streckenende(Fahrzeug &RefFahr,Weg &RefWeg):Fahrausnahme(RefFahr,RefWeg) {
	// TODO Auto-generated constructor stub

}

Streckenende::~Streckenende() {
	// TODO Auto-generated destructor stub
}

void Streckenende::vBearbeiten()
{
    std::cout << RefFahr.getName()<<" "<<RefWeg.getName()<< "Streckenende"<< std::endl;
    if(RefWeg.getZielkreuzung() != nullptr)
    {
    	RefWeg.getZielkreuzung()->vTanken(RefFahr);
    	auto neuweg=RefWeg.getZielkreuzung()->pZufaelligerWeg(RefWeg);
    	neuweg->vAnnahme(RefWeg.pAbgabe(RefFahr));
    	cout<<"ZEIT : "<<GlobaleZeit<<endl;
    	cout<<"KREUZUNG : "<<RefWeg.getZielkreuzung()->getName()<<endl;
    	cout<<"WECHSEL : "<<neuweg->getName()<<endl;
    	cout<<"FAHRZEUG : "<<RefFahr<<endl;
    }
    else
    {

    }
}

