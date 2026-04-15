#include "Kreuzung.h"
#include "Weg.h"
#include "Fahrzeug.h"
#include <cstdlib>
#include <ctime>

Kreuzung::Kreuzung(std::string name, double tankstelle)
    : Simulationsobjekt(name), p_dTankstelle(tankstelle)
{
}

Kreuzung::~Kreuzung()
{
}


void Kreuzung::vVerbinde( const std::string& nameHin,
                          const std::string& nameRueck,
                         double laenge,
                         std::shared_ptr<Kreuzung> start,
                         std::shared_ptr<Kreuzung> ziel,
                         Tempolimit tempo)
{
    auto hin = std::make_shared<Weg>(nameHin, tempo, laenge, ziel);
    auto rueck = std::make_shared<Weg>(nameRueck, tempo, laenge, start);

    hin->setRueckweg(rueck);
    rueck->setRueckweg(hin);

    start->p_pWege.push_back(hin);
    ziel->p_pWege.push_back(rueck);
}


void Kreuzung::vTanken(Fahrzeug& fzg)
{
    if (p_dTankstelle > 0.0) {
        double getankt = fzg.tanken();
        p_dTankstelle -= getankt;
    }
}

void Kreuzung::vAnnahme(std::unique_ptr<Fahrzeug> fzg, double startzeit)
{
    if(startzeit>0.0){
    	p_pWege.front()->vAnnahme(std::move(fzg),startzeit);
    }
    else{
    	p_pWege.front()->vAnnahme(std::move(fzg));
    }
}


void Kreuzung::vSimulieren()
{
    for (auto& weg : p_pWege) {
        weg->vSimulieren();
    }

}

std::shared_ptr<Weg> Kreuzung::pZufaelligerWeg(Weg& herkunft)
{
    std::vector<std::shared_ptr<Weg>> moeglicheWege;

    for (auto& weg : p_pWege) {
        if (weg.get() != herkunft.getRueckweg().get()) {
            moeglicheWege.push_back(weg);
        }
    }

    // Sackgasse → Rückweg nehmen
    if (moeglicheWege.empty()) {
        return herkunft.getRueckweg();
    }

    int index = rand() % moeglicheWege.size();
    return moeglicheWege[index];
}
