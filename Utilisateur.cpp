#include "Utilisateur.h"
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
