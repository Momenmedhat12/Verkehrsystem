/*
 * Simulationsobjekt.h
 *
 *  Created on: 06.12.2023
 *      Author: momen
 */

#ifndef SIMULATIONSOBJEKT_H_
#define SIMULATIONSOBJEKT_H_
#include <string>
#include <iostream>
#include <iomanip>
#include <limits>
#include <memory>
using namespace std;
extern double GlobaleZeit;
class Simulationsobjekt {
protected:
	string p_sName;
	const int p_iID = ++p_iMaxID;
	double p_dZeit=0;
public:
	string getName(void);
	bool operator==( Simulationsobjekt& s);
	virtual	void vSimulieren()=0;
	virtual void vAusgeben(ostream& o);
	Simulationsobjekt();
	//Simulationsobjekt(const Simulationsobjekt&)=delete;
	Simulationsobjekt(string name);
	virtual ~Simulationsobjekt();
private:																			//private Daten nur in die methoden der Klasse zugriefbar
	static inline int p_iMaxID=0;
};
ostream& operator<<(ostream& o, Simulationsobjekt& s);
#endif /* SIMULATIONSOBJEKT_H_ */
