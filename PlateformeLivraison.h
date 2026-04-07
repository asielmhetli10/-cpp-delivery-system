#ifndef PLATEFORMELIVRAISON_H
#define PLATEFORMELIVRAISON_H

#include "Client.h"
#include "Utilisateur.h"
#include "Coursier.h"
#include "Interaction.h"
#include <vector>
#include <string>

class PlateformeLivraison {
private:
    std::vector<Utilisateur*> utilisateurs;

public:
    PlateformeLivraison();
    PlateformeLivraison(const PlateformeLivraison& other);
    ~PlateformeLivraison();

    void ajouterUtilisateur(Utilisateur* u);                    // version existante
    void ajouterUtilisateur(const Utilisateur& u, int id);      // par référence
    void ajouterUtilisateur(Utilisateur* u, int id);            // par pointeur + id
    void ajouterClient(Client y, int id);                       // par valeur Client

    void afficherTousUtilisateurs() const;
    void afficherTousCoursiers() const;
    int nombreTotalClients() const;

    Client* rechercherClientParNom(const std::string& nom) const;
    Client* rechercherClientParId(int id) const;

    void supprimerClientParId(int id);

    void afficherMenu() const;
    void executerMenu();
};

#include <iostream>

PlateformeLivraison::PlateformeLivraison() {
    // Clients par d�faut
    Client* cl1 = new Client(1, "Trabelsi", "Fatma", "98 123 456");
    Client* cl2 = new Client(2, "Ben Ali", "Mohamed", "97 654 321");
    Client* cl3 = new Client(3, "Gharbi", "Amina", "96 789 012");

    ajouterUtilisateur(cl1);
    ajouterUtilisateur(cl2);
    ajouterUtilisateur(cl3);

    // Coursiers par d�faut (plus nombreux)
    cl1->ajouterCoursier(new Coursier(101, "Ahmed", "Jaziri", "92 111 222", true));
    cl1->ajouterCoursier(new Coursier(102, "Sara", "Mabrouk", "93 333 444", false));
    cl1->ajouterCoursier(new Coursier(103, "Omar", "Ben Salah", "94 777 888", true));

    cl2->ajouterCoursier(new Coursier(104, "Karim", "Haddad", "94 555 666", true));
    cl2->ajouterCoursier(new Coursier(105, "Leila", "Trabelsi", "95 222 333", false));

    cl3->ajouterCoursier(new Coursier(106, "Youssef", "Khemiri", "96 444 555", true));

    std::cout << "=== Données par défaut chargées (3 clients + 6 coursiers) ===\n";
}

PlateformeLivraison::PlateformeLivraison(const PlateformeLivraison& other) {
    // Deep copy all clients
    for (int i = 0; i < other.utilisateurs.size(); i++) {
        Utilisateur* u = other.utilisateurs[i];
        Client* cl = static_cast<Client*>(u);
        if (cl) {
            utilisateurs.push_back(new Client(*cl));
        }
    }
}

PlateformeLivraison::~PlateformeLivraison() {
    for (int i = 0; i < utilisateurs.size(); i++) {
        Utilisateur* u = utilisateurs[i];
        delete u;
    }
}

void PlateformeLivraison::ajouterUtilisateur(Utilisateur* u) {
    utilisateurs.push_back(u);
}

void PlateformeLivraison::afficherTousUtilisateurs() const {
    std::cout << "\n=== Liste des Clients ===\n";
    for (int i = 0; i < utilisateurs.size(); i++) {
        Utilisateur* u = utilisateurs[i];
        u->afficher();
    }
}

// Nouvelle m�thode : Afficher tous les coursiers avec leurs clients
void PlateformeLivraison::afficherTousCoursiers() const {
    std::cout << "\n=== Liste de tous les Coursiers et leurs Clients ===\n";
    for (int i = 0; i < utilisateurs.size(); i++) {
        Utilisateur* u = utilisateurs[i];
        Client* cl = static_cast<Client*>(u);
        if (cl) {
            cl->afficherCoursiers();
        }
    }
}

int PlateformeLivraison::nombreTotalClients() const {
    return utilisateurs.size();
}

Client* PlateformeLivraison::rechercherClientParNom(const std::string& nom) const {
    for (int i = 0; i < utilisateurs.size(); i++) {
        Utilisateur* u = utilisateurs[i];
        if (u->getNom() == nom) return static_cast<Client*>(u);
    }
    return nullptr;
}

Client* PlateformeLivraison::rechercherClientParId(int id) const {
    for (int i = 0; i < utilisateurs.size(); i++) {
        Utilisateur* u = utilisateurs[i];
        Client* cl = static_cast<Client*>(u);
        if (cl && cl->getId() == id) return cl;
    }
    return nullptr;
}

void PlateformeLivraison::supprimerClientParId(int id) {
    for (int i = 0; i < utilisateurs.size(); i++) {
        Client* cl = static_cast<Client*>(utilisateurs[i]);
        if (cl && cl->getId() == id) {
            delete utilisateurs[i];
            utilisateurs.erase(utilisateurs.begin() + i);
            std::cout << "Client ID " << id << " supprimé avec succès.\n";
            return;
        }
    }
    std::cout << "Client ID " << id << " non trouvé.\n";
}

void PlateformeLivraison::afficherMenu() const {
    std::cout << "\n=== Menu Gestion de Livraison ===\n";
    std::cout << "1. Ajouter un Client (saisir ID)\n";
    std::cout << "2. Ajouter un Coursier à un Client\n";
    std::cout << "3. Ajouter une Interaction à un Client\n";
    std::cout << "4. Afficher tous les clients\n";
    std::cout << "5. Afficher tous les coursiers et leurs clients\n";   // Nouvelle option
    std::cout << "6. Supprimer un client par ID\n";
    std::cout << "7. Nombre total de clients\n";
    std::cout << "0. Quitter\n";
}

void PlateformeLivraison::executerMenu() {
    int choix;
    do {
        afficherMenu();
        std::cout << "Votre choix : ";
        std::cin >> choix;
        std::cin.ignore();

        switch (choix) {
            case 1: {
    int id;
    std::string nom, prenom, numTel;

    std::cout << "Entrez l'ID du client : ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Nom du client     : "; std::getline(std::cin, nom);
    std::cout << "Prénom du client  : "; std::getline(std::cin, prenom);
    std::cout << "Numéro téléphone  : "; std::getline(std::cin, numTel);

     // Ajout dynamique complet
    Client* nouveauClient = new Client();
    nouveauClient->remplirComplet();     // Remplissage dynamique
    ajouterUtilisateur(nouveauClient);
    std::cout << "Client ajouté avec succès !\n";
    break;
}

            case 2: {
                std::string nomClient;
                std::cout << "Nom du client : "; std::getline(std::cin, nomClient);
                Client* cl = rechercherClientParNom(nomClient);
                if (cl) {
                    int idC; std::string nomC, prenomC, telC; bool dispo;
                    std::cout << "ID coursier : "; std::cin >> idC; std::cin.ignore();
                    std::cout << "Nom : "; std::getline(std::cin, nomC);
                    std::cout << "Prénom : "; std::getline(std::cin, prenomC);
                    std::cout << "Téléphone : "; std::getline(std::cin, telC);
                    std::cout << "Disponible (1=Oui/0=Non) : "; std::cin >> dispo;

                    cl->ajouterCoursier(new Coursier(idC, nomC, prenomC, telC, dispo));
                    std::cout << "Coursier ajout� !\n";
                } else std::cout << "Client non trouv� !\n";
                break;
            }
            case 3: {
                std::string nomClient, date, type;
                std::cout << "Nom du client : "; std::getline(std::cin, nomClient);
                Client* cl = rechercherClientParNom(nomClient);
                if (cl) {
                    std::cout << "Date : "; std::getline(std::cin, date);
                    std::cout << "Type (livraison/appel/r�clamation) : "; std::getline(std::cin, type);
                    cl->ajouterInteraction(new Interaction(date, type));
                    std::cout << "Interaction ajout�e !\n";
                }
                break;
            }
            case 4:
                afficherTousUtilisateurs();
                break;
            case 5:                    // Nouvelle option
                afficherTousCoursiers();
                break;
            case 6: {
                int id;
                std::cout << "ID du client � supprimer : ";
                std::cin >> id;
                std::cin.ignore();
                supprimerClientParId(id);
                break;
            }
            case 7:
                std::cout << "Nombre total de clients : " << nombreTotalClients() << std::endl;
                break;
            case 0:
                std::cout << "Au revoir !\n";
                break;
            default:
                std::cout << "Choix invalide !\n";
        }
    } while (choix != 0);
}

void PlateformeLivraison::ajouterUtilisateur(const Utilisateur& u, int id) {
    // Note : comme Utilisateur est abstraite, on ne peut pas l'instancier directement
    // Cette fonction accepte une référence mais les instances doivent être de type Client
    const Client* cl = static_cast<const Client*>(&u);
    if (cl) {
        Client* newClient = new Client(*cl);
        newClient->setId(id);
        utilisateurs.push_back(newClient);   // copie profonde
    } else {
        std::cout << "Attention: Utilisateur de base non support� (classe abstraite).\n";
    }
}

// Nouvelle : par pointeur + id
void PlateformeLivraison::ajouterUtilisateur(Utilisateur* u, int id) {
    Client* cl = static_cast<Client*>(u);
    if (cl) {
        cl->setId(id);
    } else {
        std::cout << "ID " << id << " assign� � un Utilisateur de base.\n";
    }
    utilisateurs.push_back(u);
}

// Nouvelle : ajouterClient par valeur
void PlateformeLivraison::ajouterClient(Client y, int id) {
    y.setId(id);
    utilisateurs.push_back(new Client(y));   // copie profonde
    std::cout << "Client ID " << id << " ajout� avec succ�s (par valeur).\n";
}

#endif
