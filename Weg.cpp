/*
 * Weg.cpp
 *
 *  Created on: 24.12.2023
 *      Author: momen
 */

#include "Weg.h"
#include "Fahrausnahme.h"

Weg::Weg()
{
	// TODO Auto-generated constructor stub
}

Weg::Weg(string name,Tempolimit sp,double lange,shared_ptr<Kreuzung> ziel):p_dLaenge(lange),p_eTempolimit(sp),Simulationsobjekt(name),p_pZielkreuzung(ziel)
{
	// TODO Auto-generated constructor stub
}

Weg::Weg(string name,double lange):p_dLaenge(lange),p_eTempolimit(Autobahn),Simulationsobjekt(name)
{
	// TODO Auto-generated constructor stub
}

Weg::~Weg()
{
	// TODO Auto-generated destructor stub
}
void Weg::vSimulieren()
{
	p_pFahrzeuge.vAktualisieren();
	for (auto& it : p_pFahrzeuge)
	{
		try
		{
			(it)->vSimulieren();
		}
		catch (Fahrausnahme& aFahrausnahme)
		{
			aFahrausnahme.vBearbeiten();
		}
	}
	p_pFahrzeuge.vAktualisieren();
	for (auto& it : p_pFahrzeuge) { (it)->zeichnen(*this);}
}
void Weg::vAusgeben(ostream& o)
{
	Simulationsobjekt::vAusgeben(o);
	o<<setiosflags(ios::left)<<setw(8)<< p_dLaenge;
	o<<endl;
	Fahrzeug f1("momen",20);
	f1.Kopf(o);
	for(const auto& F_Ptr :p_pFahrzeuge)
	{
		o<<*F_Ptr<<endl;
	}
	o<<"\n";
}
double Weg::get_Laenge() const
{
	return p_dLaenge;
}
void Weg::vAnnahme(std::unique_ptr<Fahrzeug> fahrzeug)
{
	if(fahrzeug)
	{
		fahrzeug->vNeueStrecke(*this);
		p_pFahrzeuge.push_back((move(fahrzeug)));
	}
}
void Weg::vAnnahme(unique_ptr<Fahrzeug> fahrzeug,double start)
{
	if(fahrzeug){
	  fahrzeug->vNeueStrecke(*this,start);
	  p_pFahrzeuge.push_front(std::move(fahrzeug));
	}
}
string Weg::getname()const {
	return p_sName;
}

void Weg::wKopf(ostream& o)
{
	o<<setiosflags(ios::left)<<setw(4)<<"Id";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Id" wird linksbündig in einem Feld der Breite 6 angezeigt
	o<<"| ";
	o<<setw(6)<<"Name";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Name" wird linksbündig in einem Feld der Breite 8 angezeigt
	o<<"| ";
	o<<setw(8)<<"Laenge";
	o<<"| ";
	o<<endl;
}
std::unique_ptr<Fahrzeug> Weg::pAbgabe(const Fahrzeug& fahr){
	for(auto it=p_pFahrzeuge.begin();it !=p_pFahrzeuge.end();it++){
		if(((**it)==fahr)&&(*it))
		{
			auto fr = move(*it);
			p_pFahrzeuge.erase(it);
			return fr;
		}
	}
	return nullptr;
}

std::shared_ptr<Kreuzung> Weg::getZielkreuzung() const {
    return p_pZielkreuzung.lock();
}

std::shared_ptr<Weg> Weg::getRueckweg() const {
    return p_pRueckweg.lock();
}

void Weg::setRueckweg(std::shared_ptr<Weg> rueck)  {
     p_pRueckweg=rueck;
}
