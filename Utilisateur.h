#ifndef UTILISATEUR_H
#define UTILISATEUR_H

#include "Coursier.h"
#include <vector>
#include <string>

class Utilisateur {
protected:
    std::string nom;
    std::vector<Coursier*> coursiers;

public:
    Utilisateur();
    Utilisateur(std::string nom = "");
    Utilisateur(const Utilisateur& other);
    virtual ~Utilisateur();

    std::string getNom() const;
    virtual void setNom(const std::string& nom);

    virtual void ajouterCoursier(Coursier* c);
    virtual void afficherCoursiers() const;
    int nombreCoursiers() const;

    virtual void afficher() const = 0;
    virtual std::string getType() const = 0;


    // === REMPLISSAGE DYNAMIQUE ===
    virtual void remplir();   // M�thode virtuelle pour polymorphisme

protected:
    void copierCoursiers(const Utilisateur& other);
};

#include <iostream>

Utilisateur::Utilisateur(){};
Utilisateur::Utilisateur(std::string nom) : nom(nom) {}

Utilisateur::Utilisateur(const Utilisateur& other) : nom(other.nom) {
    copierCoursiers(other);
}

Utilisateur::~Utilisateur() {
    for (int i = 0; i < coursiers.size(); i++) {
        Coursier* c = coursiers[i];
        delete c;
    }
}

void Utilisateur::copierCoursiers(const Utilisateur& other) {
    for (int i = 0; i < other.coursiers.size(); i++) {
        Coursier* c = other.coursiers[i];
        coursiers.push_back(new Coursier(*c));
    }
}

std::string Utilisateur::getNom() const { return nom; }
void Utilisateur::setNom(const std::string& nom) { this->nom = nom; }

void Utilisateur::ajouterCoursier(Coursier* c) {
    coursiers.push_back(c);
}

void Utilisateur::afficherCoursiers() const {
    std::cout << "Coursiers de " << nom << " :\n";
    for (int i = 0; i < coursiers.size(); i++) {
        Coursier* c = coursiers[i];
        c->afficher();
    }
}

int Utilisateur::nombreCoursiers() const {
    return coursiers.size();
}

// Remplissage dynamique (m�thode de base)
void Utilisateur::remplir() {
    std::cout << "Nom de l'utilisateur : ";
    std::getline(std::cin, nom);
}

#endif
