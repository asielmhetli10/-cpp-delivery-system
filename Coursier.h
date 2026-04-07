
#ifndef COURSIER_H
#define COURSIER_H

#include <string>

class Coursier {
private:
    int id;
    std::string nom;
    std::string prenom;
    std::string numTel;
    bool disponible;

public:
    Coursier(int id = 0, std::string nom = "", std::string prenom = "",
             std::string numTel = "", bool dispo = true);
    Coursier(const Coursier& other);

    int getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
    std::string getNumTel() const;
    bool estDisponible() const;

    void setId(int id);
    void setNom(const std::string& nom);
    void setPrenom(const std::string& prenom);
    void setNumTel(const std::string& numTel);
    void setDisponible(bool dispo);

    void afficher() const;
};

#include <iostream>

Coursier::Coursier(int id, std::string nom, std::string prenom, std::string numTel, bool dispo)
    : id(id), nom(nom), prenom(prenom), numTel(numTel), disponible(dispo) {}

Coursier::Coursier(const Coursier& other)
    : id(other.id), nom(other.nom), prenom(other.prenom), numTel(other.numTel), disponible(other.disponible) {}

int Coursier::getId() const { return id; }
std::string Coursier::getNom() const { return nom; }
std::string Coursier::getPrenom() const { return prenom; }
std::string Coursier::getNumTel() const { return numTel; }
bool Coursier::estDisponible() const { return disponible; }

void Coursier::setId(int id) { this->id = id; }
void Coursier::setNom(const std::string& nom) { this->nom = nom; }
void Coursier::setPrenom(const std::string& prenom) { this->prenom = prenom; }
void Coursier::setNumTel(const std::string& numTel) { this->numTel = numTel; }
void Coursier::setDisponible(bool dispo) { this->disponible = dispo; }

void Coursier::afficher() const {
    std::cout << "  [" << id << "] " << prenom << " " << nom
              << " | Tel: " << numTel
              << " | Disponible: " << (disponible ? "Oui" : "Non") << std::endl;
}

#endif
