#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <cmath>
#include <iomanip>

#include "DispositivoComunicazione.cpp"

class Satellite : public DispositivoComunicazione
{
private:
    double distanzaKm;
    double velocitàOrbita;

public:
    Satellite(string nome, bool attivo, double distanzaKm, double velocitàOrbita) : DispositivoComunicazione(nome, attivo)
    {
        this->distanzaKm = distanzaKm;
        this->velocitàOrbita = velocitàOrbita;
    }

    void aggiornaDistanza(double nuovaDistanza)
    {
        if (!attivo)
        {
            std::cout << nome << "non attitvo" << std::endl;
            return;
        }

        distanzaKm = nuovaDistanza;
    }

    double getDistanza() const { return distanzaKm }; // ritorna la distanza

    void inviaTelemetria() const
    {
        if (!attivo)
        {
            std::cout << nome << "è spento, nessun dato inviato" << std::endl;
            return;
        }
        std::cout << "\n Trasmissione dati telemetria in corso ...\n";
        for (int i = 0; i < 5; ++i)
        {
            std::cout<<"📡";
            cout.flush();
            this_thread::sleep_for(chrono::milliseconds(300));
        }

        std::cout << "\n[Dati inviati dal satellite]\n";
        std::cout << "Altitudine: "<< fixed << setprecision(2) << distanzaKm << "Km\n";
        std::cout << "Velocità orbitale: " << velocitàOrbita << "Km/s\n";
    }
}