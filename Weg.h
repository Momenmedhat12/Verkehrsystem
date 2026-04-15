/*
 * Weg.h
 *
 *  Created on: 24.12.2023
 *      Author: momen
 */

#ifndef WEG_H_
#define WEG_H_

#include "Simulationsobjekt.h"
#include <list>
//enum Tempolimit{Innerorts = 50 ,Landstrasse = 100,Autobahn=std::numeric_limits<int>::infinity()};
#include "Fahrzeug.h"
#include "Verhalten.h"
#include "vertagt_aktion - Vorlage.h"
#include "vertagt_liste - Vorlage.h"
#include "Tempolimit.h"
#include "Kreuzung.h"
using namespace vertagt;
class Fahrzeug;
class Kreuzung;
using namespace std;
class Weg: public Simulationsobjekt {
public:
	Weg();
	Weg(string name,Tempolimit sp,double lange,shared_ptr<Kreuzung> ziel = nullptr);
	Weg(string name,double lange);
	void wKopf(ostream& o);
	virtual ~Weg();
	double getTempolimit();
	void vSimulieren() override;
	void vAusgeben(ostream& o) override;
	double get_Laenge() const;
	void vAnnahme(unique_ptr<Fahrzeug>);
	void vAnnahme(unique_ptr<Fahrzeug>,double);
	std::unique_ptr<Fahrzeug> pAbgabe(const Fahrzeug& fahr) ;
	string getname() const;
	void setRueckweg(std::shared_ptr<Weg> rueck);
	std::shared_ptr<Kreuzung> getZielkreuzung() const;
	std::shared_ptr<Weg> getRueckweg() const;
protected:
	double p_dLaenge;
	enum Tempolimit p_eTempolimit;
	VListe<unique_ptr<Fahrzeug>> p_pFahrzeuge;
	 std::weak_ptr<Kreuzung> p_pZielkreuzung;
	 std::weak_ptr<Weg>      p_pRueckweg;


};


#endif /* WEG_H_ */
