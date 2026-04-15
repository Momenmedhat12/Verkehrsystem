#ifndef KREUZUNG_H_
#define KREUZUNG_H_

#include "Simulationsobjekt.h"
#include <list>
#include <memory>
#include <string>
#include "Weg.h"

class Fahrzeug;
class Kreuzung : public Simulationsobjekt {
public:
    Kreuzung(std::string name, double tankstelle = 0.0);
    virtual ~Kreuzung();

    static void vVerbinde( const std::string& nameHin,
                           const std::string& nameRueck,
                          double laenge,
                          std::shared_ptr<Kreuzung> start,
                          std::shared_ptr<Kreuzung> ziel,
                          Tempolimit tempo);

    void vTanken(Fahrzeug& fzg);
    void vAnnahme(std::unique_ptr<Fahrzeug> fzg, double startzeit=0.0);
    void vSimulieren() override;

    std::shared_ptr<Weg> pZufaelligerWeg(Weg& herkunft);

private:
    std::list<std::shared_ptr<Weg>> p_pWege;
    double p_dTankstelle;
};

#endif /* KREUZUNG_H_ */
