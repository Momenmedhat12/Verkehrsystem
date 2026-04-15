/*
 * PKW.cpp
 *
 *  Created on: 07.11.2023
 *      Author: momen
 */

#include "PKW.h"
#include "Verhalten.h"
PKW::PKW(string name):Gesamtverbrauch(0), lstrecke(0),Fahrzeug(name)
{
	// TODO Auto-generated constructor stub
}

PKW::PKW(string name,double GKT,double Verbrauch,double volume):Gesamtverbrauch(0), lstrecke(0) ,p_dVerbrauch(Verbrauch),p_dTankvolumen(volume),Fahrzeug(name,GKT)
{
	p_dTankinhalt=p_dTankvolumen/2.0;  //Tank inhalt = Tankvolumen halbe
}

double PKW::getTankinhalt() const
{
	return p_dTankinhalt; //um sicher zu sein dass Tank nicht leer ist
}

PKW::~PKW()
{
}
void PKW::zeichnen(const Weg& w) const {
	bZeichnePKW(p_sName,w.getname(),p_dAbschnittStrecke/w.get_Laenge(),p_dMaxGeschwindigkeit,p_dTankinhalt);
}
double PKW::tanken(double menge)
{
	double inhalt=p_dTankinhalt;//um die vorherige wert zu speichern
	p_dTankinhalt+=menge;
	if(p_dTankinhalt>p_dTankvolumen) //falls die Tankinhalte > Tankvolumen , geht das nicht, weil die Grose wert ist Tankvolumen ,
		p_dTankinhalt=p_dTankvolumen;//dann tankinhlatwird gleich Tankvolumen
	return p_dTankinhalt-inhalt;// und dann return die zunemende wert
}

double PKW::dGeschwindigkeit() const
{
	return p_dMaxGeschwindigkeit;
}

void PKW::vAusgeben(ostream& o)
{
	Fahrzeug::vAusgeben(o);//Aufruf die FahrzeigFunktion um die werte von Fahrzeug auszugeben
	o<<setiosflags(ios::left)<<setw(13)<<p_dVerbrauch;//Die Gesamtausgabe erfolgt auf der Konsole und der p_dVerbrauch wird linksbündig in einem Feld der Breite 13 angezeigt
	o<<setw(14)<<p_dTankinhalt;//Die Gesamtausgabe erfolgt auf der Konsole und der Text "p_dTankinhalt" wird linksbündig in einem Feld der Breite 14 angezeig
	o<<resetiosflags(ios::left);//resetflags um die ausgabe danach normal zumachen
}

PKW& PKW::operator=(Fahrzeug& f)
{
	Fahrzeug::operator=(f);			//falls wir nur die daten des Fahrzeug kopieren mochten
	return *this;
}

PKW& PKW::operator=(PKW& p)
{
	Fahrzeug::operator=(p);
	p_dTankvolumen=p.p_dTankvolumen;	//falls wir  die daten des Fahrzeug un PKW kopieren mochten
	p_dVerbrauch=p.p_dVerbrauch;
	p_dTankinhalt=p.p_dTankinhalt;
	return *this;
}

void PKW::vSimulieren()
{
	Fahrzeug::vSimulieren();
	Gesamtverbrauch= p_dGesamtStrecke*p_dVerbrauch/100;//Gesamtverbrauch pro 100 KM gleich p_dGesamtStrecke mal p_dVerbrauch durch 100
	p_dTankinhalt-=((p_dGesamtStrecke-lstrecke)/100)*p_dVerbrauch;//lstrecke ist die letzte p_dGesamtStrecke,dann Gs-ls = strecke in diese schritte und strecke *verbrach = die Benzin, das das PKW verbracht wird
	if(p_dTankinhalt<0)									       //falls die Tankinhalt in ein schritt wegen die feste verbrach kleiner als NULL wurde
	{														   //geht das nicht, weil das nicht Normal ist ,dann es muss 0 sein ,aber was mit Gesamtstrecke
		p_dGesamtStrecke-=(0-p_dTankinhalt)*(100/p_dVerbrauch);// weil die Tank inhalt zugenommen hat, muss gesamtstrecke verringert
		p_dTankinhalt=0;
	}
	lstrecke=p_dGesamtStrecke; 									// speicherung des lstrecke fur die nachste shritt
}
