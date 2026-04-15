/*
 * Fahrzeug.cpp
 *
 *  Created on: 22 Oct 2023
 *      Author: momen
 */

#include "Fahrzeug.h"
#include "Fahren.h"
#include "Parken.h"


Fahrzeug::Fahrzeug(string name):Simulationsobjekt(name) //initialsierungliste
{

}

Fahrzeug::Fahrzeug(string name , double Gkt):Simulationsobjekt(name)
{
	p_dMaxGeschwindigkeit = p_dMaxGeschwindigkeit<0?0:Gkt;  //Wenn die Wert größer als der NULL ist, wird in die p_dMaxGeschwindigkeit gespeichert, sonst wird die p_dMaxGeschwindigkeit auf Null gesetzt
}

Fahrzeug::~Fahrzeug() {

	cout<<"die objekt wurde gelöscht\n";
}

Fahrzeug& Fahrzeug::operator=(Fahrzeug& f)
{
	p_dMaxGeschwindigkeit=f.p_dMaxGeschwindigkeit; // kopieren der p_dMaxGeschwindigkeit
	p_sName=f.p_sName;							   // kopieren der p_sName
	return *this;
}
void Fahrzeug::zeichnen(const Weg& w) const{

}
bool Fahrzeug::operator<(Fahrzeug& f)
{
	if(p_dGesamtStrecke<f.p_dGesamtStrecke)// wenn wir vergleichen mochten zwischen 2 Gesamtestrecke konnen wir das machen durch uberladen con "<"
		return true;
	else
		return false;
}
bool Fahrzeug::operator==(const Fahrzeug& f)
{
	if(p_sName==f.p_sName)// wenn wir vergleichen mochten zwischen 2 Gesamtestrecke konnen wir das machen durch uberladen con "<"
		return true;
	else
		return false;
}


void Fahrzeug::Kopf(ostream& o)
{
	o<<setiosflags(ios::left)<<setw(6)<<"Id";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Id" wird linksbündig in einem Feld der Breite 6 angezeigt
	o<<setw(8)<<"Name";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Name" wird linksbündig in einem Feld der Breite 8 angezeigt
	o<<setw(18)<<"Geschwindigkeit";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Geschwindigkeit" wird linksbündig in einem Feld der Breite 18 angezeigt
	o<<setw(17)<<"Gesamtstrecke";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Gesamtstrecke" wird linksbündig in einem Feld der Breite 17 angezeigt
	o<<setw(13)<<"Verbrauch";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Verbrauch" wird linksbündig in einem Feld der Breite 13 angezeigt
	o<<setw(14)<<"Tankinhalt";//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Tankinhalt" wird linksbündig in einem Feld der Breite 14 angezeigt
	o<<resetiosflags(ios::left);//resetflags um die ausgabe danach normal zumachen
	o<<endl;
}
double Fahrzeug::get_MaxGeschwindigkeit()
{
	return p_dMaxGeschwindigkeit;
}
void Fahrzeug::vAusgeben(ostream& o)
{
	Simulationsobjekt::vAusgeben(o);
	o<<setiosflags(ios::left)<<setw(18)<<p_dMaxGeschwindigkeit;//Die Gesamtausgabe erfolgt auf der Konsole und der p_dMaxGeschwindigkeit wird linksbündig in einem Feld der Breite 18 angezeigt
	o<<setw(17)<<p_dGesamtStrecke;//Die Gesamtausgabe erfolgt auf der Konsole und der p_dGesamtStrecke wird linksbündig in einem Feld der Breite 17 angezeigt
	o<<resetiosflags(ios::left);//resetflags um die ausgabe danach normal zumachen
}

double Fahrzeug::dGeschwindigkeit() const
{
	return 1;
}

double Fahrzeug::getTankinhalt()
{

}

double Fahrzeug::tanken(double menge)
{
	return 0;
}

double Fahrzeug::getp_dAbschnittStrecke()
{
	return p_dAbschnittStrecke;
}

void Fahrzeug::vSimulieren()
{
	zeitschritt=GlobaleZeit-p_dZeit;  //das ist die zeit, die das Fahrzeug in ein takt gefahren ist
	p_dGesamtZeit+=zeitschritt;				 //jede simulieren wird die Gesamtzeit um die zeitschritt erhoht
	//p_dGesamtStrecke+=p_dMaxGeschwindigkeit*zeitschritt;//Gesamtstrecke immer gleich zeit mal p_dMaxGeschwindigkeit

	p_dAbschnittStrecke += p_pVerhalten->dStrecke(*this,zeitschritt);
	p_dGesamtStrecke+=p_dAbschnittStrecke;
	p_dZeit=GlobaleZeit;//Globalezeit muss in p_dZeit gespeichert wird, um die zeitschritt fur die nachste schritt zu rechnen
}

void Fahrzeug::vNeueStrecke(Weg& weg)
{
	  p_pVerhalten = std::make_unique<Fahren>(weg);
	  p_dAbschnittStrecke=0.0;
}
void Fahrzeug::vNeueStrecke(Weg& weg,double start)
{
	  p_pVerhalten = std::make_unique<Parken>(weg,start);
	  p_dAbschnittStrecke=0.0;
}
