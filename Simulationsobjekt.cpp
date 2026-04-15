/*
 * Simulationsobjekt.cpp
 *
 *  Created on: 06.12.2023
 *      Author: momen
 */

#include "Simulationsobjekt.h"
double zeitschritt;
Simulationsobjekt::Simulationsobjekt():p_sName(" ") {
	// TODO Auto-generated constructor stub
}
Simulationsobjekt::Simulationsobjekt(string name):p_sName(name) {
	// TODO Auto-generated constructor stub

}
Simulationsobjekt::~Simulationsobjekt() {
	// TODO Auto-generated destructor stub
	cout<<"die objekt wurde gelöscht\n";
}
ostream& operator<<(ostream& o, Simulationsobjekt& s)
{
	s.vAusgeben(o);
	return o;
}
string Simulationsobjekt::getName(void)
{
	return p_sName;
}
bool Simulationsobjekt::operator==( Simulationsobjekt& s)
{
	if( p_iID == s.p_iID )
		return true;
	else
		return false;
}
void Simulationsobjekt::vAusgeben(ostream& o)
{
	o<<setiosflags(ios::left)<<setw(6)<< p_iID;//Die Gesamtausgabe erfolgt auf der Konsole und der Text "Id" wird linksbündig in einem Feld der Breite 6 angezeigt
	o<<setw(8)<<p_sName;//Die Gesamtausgabe erfolgt auf der Konsole und der p_sName wird linksbündig in einem Feld der Breite 8 angezeigt
	o<<resetiosflags(ios::left);//resetflags um die ausgabe danach normal zumachen
}

void Simulationsobjekt::vSimulieren()
{

}

