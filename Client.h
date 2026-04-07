#ifndef CLIENT_H
#define CLIENT_H

#include "Utilisateur.h"
#include "Interaction.h"

class Client : public Utilisateur {
private:
    int id;
    std::string prenom;
    std::string numTel;
    std::vector<Interaction*> interactions;

public:
    Client(int id = 0, std::string nom = "", std::string prenom = "", std::string numTel = "");

    Client(const Client& other);
    ~Client() override;

    int getId() const;
    std::string getPrenom() const;
    std::string getNumTel() const;

    void setId(int id);
    void setPrenom(const std::string& prenom);
    void setNumTel(const std::string& numTel);

    void ajouterInteraction(Interaction* i);
    void afficherInteractions() const;
    int nombreInteractions() const;

    void afficher() const override;
    std::string getType() const override;

    void afficherCoursiers() const;

    // === REMPLISSAGE DYNAMIQUE ===
    void remplir() override;           // Red�finition polymorphique
    void remplirComplet();             // Remplissage complet (ID + infos)
};

#include <iostream>

Client::Client(int id, std::string nom, std::string prenom, std::string numTel)
    : Utilisateur(nom), id(id), prenom(prenom), numTel(numTel) {}

Client::Client(const Client& other) : Utilisateur(other), id(other.id),
                                      prenom(other.prenom), numTel(other.numTel) {
    for (int j = 0; j < other.interactions.size(); j++) {
        Interaction* i = other.interactions[j];
        interactions.push_back(new Interaction(*i));
    }
}

Client::~Client() {
    for (int i = 0; i < interactions.size(); i++) {
        Interaction* inter = interactions[i];
        delete inter;
    }
}

int Client::getId() const { return id; }
std::string Client::getPrenom() const { return prenom; }
std::string Client::getNumTel() const { return numTel; }

void Client::setId(int id) { this->id = id; }
void Client::setPrenom(const std::string& prenom) { this->prenom = prenom; }
void Client::setNumTel(const std::string& numTel) { this->numTel = numTel; }

void Client::ajouterInteraction(Interaction* i) { interactions.push_back(i); }

void Client::afficherInteractions() const {
    std::cout << "  Interactions de " << prenom << " " << nom << " :\n";
    for (int i = 0; i < interactions.size(); i++) {
        Interaction* inter = interactions[i];
        inter->afficher();
    }
}

int Client::nombreInteractions() const { return interactions.size(); }

void Client::afficher() const {
    std::cout << "[" << getType() << "] [" << id << "] " << prenom << " " << nom
              << " | Tel: " << numTel
              << " | Coursiers: " << nombreCoursiers()
              << " | Interactions: " << nombreInteractions() << std::endl;
}

std::string Client::getType() const { return "Client"; }

void Client::afficherCoursiers() const {
    std::cout << "\nClient [" << id << "] " << prenom << " " << nom << " :\n";
    if (coursiers.empty()) std::cout << "  Aucun coursier.\n";
    else {
        for (int i = 0; i < coursiers.size(); i++) {
            Coursier* c = coursiers[i];
            c->afficher();
        }
    }
}

// Remplissage dynamique (polymorphisme)
void Client::remplir() {
    Utilisateur::remplir();  // Appelle la version mère
    std::cout << "Prénom : "; std::getline(std::cin, prenom);
    std::cout << "Numéro de téléphone : "; std::getline(std::cin, numTel);
}

// Remplissage complet avec ID
void Client::remplirComplet() {
    std::cout << "Entrez l'ID du client : ";
    std::cin >> id;
    std::cin.ignore();
    remplir();   // Appelle la m�thode remplir()
}

#endif
