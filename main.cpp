/*
 * main2.cpp
 *
 *  Created on: 25.12.2023
 *      Author: momen
 */

#include <iostream>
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

double GlobaleZeit=0.0;
using namespace std;


void vAufgabe_4();
void vAufgabe_5();
void vAufgabe_6();
void vAufgabe_6a();
void vAufgabe_7();

int main()
{
	vAufgabe_6();
	return 0;
}

void vAufgabe_4()
{
	Weg w1("weg1",100);
	w1.wKopf(cout);
	Weg w2("weg2",200);
	cout<<w1;
	cout<<w2;
}

void vAufgabe_5()
{
	Weg w1("weg1",100);
	w1.wKopf(cout);
	Weg w2("weg2",200);
	cout<<"mom2";

	unique_ptr<PKW> p1 = make_unique<PKW>("momo1",40,20,300);
	unique_ptr<PKW> p2 = make_unique<PKW>("momo2",60,20,300);
	unique_ptr<PKW> p3 = make_unique<PKW>("momo3",60,20,300);
	unique_ptr<PKW> p4 = make_unique<PKW>("momo4",60,20,300);
	unique_ptr<Fahrrad> p5 = make_unique<Fahrrad>("momo5",30);
	w1.vAnnahme(move(p1));
	w1.vAnnahme(move(p2));
	w1.vAnnahme(move(p3),3);
	w2.vAnnahme(move(p4));
	w2.vAnnahme(move(p5),6);
	double takt =0.5;
	for(;GlobaleZeit<9;GlobaleZeit+=takt)
	{
		for(int counter=0;counter<3;counter++)
		{
			w1.vSimulieren();
			w2.vSimulieren();
		}
		cout<<w1;
		cout<<w2;
	}
}

void vAufgabe_6()
{

    // 1. Grafik starten
    bInitialisiereGrafik(800, 500);

    // 3. Wege erzeugen
   	Weg w1("weg1",Landstrasse,100);
   	Weg w2("weg2",200);
	w1.wKopf(cout);
    // 4. Straße zeichnen
    int coords[] = {700, 250, 100, 250};
    bZeichneStrasse("weg1", "weg2", 500, 2, coords);

    	unique_ptr<PKW> p1 = make_unique<PKW>("PKW1",50,20,300);
    	unique_ptr<PKW> p2 = make_unique<PKW>("PKW2",70,60,400);
    	unique_ptr<PKW> p3 = make_unique<PKW>("PKW3",40,60,350);
    	unique_ptr<Fahrrad> p4 = make_unique<Fahrrad>("Fahrad1",18);
    	unique_ptr<Fahrrad> p5 = make_unique<Fahrrad>("Fahrad2",19);
    	w1.vAnnahme(move(p1),2);
    	w1.vAnnahme(move(p2));
    	w1.vAnnahme(move(p3),3);
    	w2.vAnnahme(move(p4));
    	w2.vAnnahme(move(p5),6);

    // 7. Simulation
    	double takt =0.5;
    	for(;GlobaleZeit<9;GlobaleZeit+=takt)
    	{
    		vSetzeZeit(GlobaleZeit);
    		w1.vSimulieren();
    		w2.vSimulieren();
   			cout<<w1<<endl;
 			cout<<w2<<endl;
   			vSleep(30);
    	}
    // 8. Grafik beenden
    		vBeendeGrafik();
}

using namespace vertagt;
void vAufgabe_6a()
{
	int seed = 0;
	int a = 1, b = 10;
	static mt19937 device(seed);
	uniform_int_distribution<int> dist(a,b);
	VListe<int> TestListe;
	for (int i = 0; i < 10; i++)
	{
		TestListe.push_back(dist(device));
	}
	TestListe.vAktualisieren();
	for (auto it = TestListe.begin(); it != TestListe.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
	for (auto it = TestListe.begin(); it != TestListe.end(); it++)
	{
		if (*it > 5) { TestListe.erase(it); }
	}
	for (auto it = TestListe.begin(); it != TestListe.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
	TestListe.vAktualisieren();
	for (auto it = TestListe.begin(); it != TestListe.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
	TestListe.push_front(16);
	TestListe.push_back(2020);
	TestListe.vAktualisieren();
	for (auto it = TestListe.begin(); it != TestListe.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void vAufgabe_7()
{
    bInitialisiereGrafik(1000, 700);

	shared_ptr<Kreuzung> k1 = make_shared<Kreuzung>("Kreuzung1");
	shared_ptr<Kreuzung> k2 = make_shared<Kreuzung>("Kreuzung2",1000);
	shared_ptr<Kreuzung> k3 = make_shared<Kreuzung>("Kreuzung3");
	shared_ptr<Kreuzung> k4 = make_shared<Kreuzung>("Kreuzung4");

    bZeichneKreuzung(680, 40);   // Kr1
    bZeichneKreuzung(680, 300);  // Kr2
    bZeichneKreuzung(680, 570);  // Kr3
    bZeichneKreuzung(320, 300);  // Kr4


    int s1[] = {680, 40, 680, 300};

    	    // Straße 2
    int s2[] = {680, 300, 680, 570};
    		// Straße 3
    int s3[] = {680, 300, 850, 300, 970, 390, 970, 500, 850, 570, 680, 570};
    	// Straße 4
    int s4[] = {320, 300, 680, 300};
    	    // Straße 5
    int s5[] = {320, 300, 320, 420, 350, 510, 500, 570, 680, 570};
    	    // Straße 6
    int s6[] = {320, 300, 170, 300, 70, 250, 80, 90, 200, 60, 320, 150, 320, 300};

    Kreuzung::vVerbinde("W12","W21",40.0,k1,k2,Tempolimit::Landstrasse);
    Kreuzung::vVerbinde("W23a","W32a",115.0,k2,k3,Tempolimit::Autobahn);
    Kreuzung::vVerbinde("W23b","W32b",40.0,k2,k3,Tempolimit::Innerorts);
    Kreuzung::vVerbinde("W24","W42",55.0,k2,k4,Tempolimit::Innerorts);
    Kreuzung::vVerbinde("W34","W43",85.0,k3,k4,Tempolimit::Autobahn);
    Kreuzung::vVerbinde("W44a","W44b",130.0,k4,k4,Tempolimit::Landstrasse);

    bZeichneStrasse("W12", "W21", 40, 2, s1);
    bZeichneStrasse("W23a", "W32a", 115, 2, s2);
    bZeichneStrasse("W23b", "W32b", 40, 6, s3);
    bZeichneStrasse("W24", "W42", 55, 2, s4);
    bZeichneStrasse("W34", "W43", 85, 5, s5);
    bZeichneStrasse("W44a", "W44b", 130, 7, s6);

    k1->vAnnahme(make_unique<PKW>("PKW1",50,20,300));
    k2->vAnnahme(make_unique<PKW>("PKW2",60,250,300),0);
    k3->vAnnahme(make_unique<PKW>("PKW3",70,30,300),0);
    k4->vAnnahme(make_unique<PKW>("PKW4",80,40,300),0);

    double takt =0.5;
    for(;GlobaleZeit<20;GlobaleZeit+=takt)
    {
    	k1->vSimulieren();
    	k2->vSimulieren();
    	k3->vSimulieren();
    	k4->vSimulieren();
    	vSetzeZeit(GlobaleZeit);
   		vSleep(20);
    }
	vBeendeGrafik();
}


