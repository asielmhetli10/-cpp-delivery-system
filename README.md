# Système de Gestion de Livraison

Un système complet de gestion de livraison en C++ avec une architecture orientée objet et une interface en ligne de commande interactive.

## Description

Ce projet implémente un système de gestion de livraison permettant de gérer des clients, leurs coursiers associés et les interactions. Le système offre une interface utilisateur simple pour effectuer diverses opérations CRUD (Créer, Lire, Mettre à jour, Supprimer).

## Fonctionnalités Principales

### Gestion des Clients
- Ajouter de nouveaux clients avec ID, nom, prénom et numéro de téléphone
- Rechercher des clients par nom ou ID
- Supprimer des clients
- Afficher la liste complète des clients

### Gestion des Coursiers
- Assigner des coursiers à des clients spécifiques
- Chaque coursier a un ID, nom, prénom, numéro de téléphone et statut de disponibilité
- Afficher tous les coursiers avec leurs clients associés

### Gestion des Interactions
- Ajouter des interactions à des clients (livraison, appel, réclamation, etc.)
- Chaque interaction contient une date et un type
- Afficher les interactions par client

### Interface Utilisateur
- Menu interactif en français
- Validation des entrées utilisateur
- Messages d'erreur informatifs

## Architecture

Le code utilise une conception header-only pour simplifier la compilation :

### Classes Principales

#### `Interaction`
- **Responsabilités** : Représenter une interaction client (date, type)
- **Méthodes clés** : Constructeurs, getters/setters, affichage

#### `Coursier`
- **Responsabilités** : Gérer les informations d'un coursier
- **Attributs** : ID, nom, prénom, téléphone, disponibilité
- **Méthodes clés** : Constructeurs, getters/setters, affichage

#### `Utilisateur` (Classe abstraite)
- **Responsabilités** : Classe de base pour les entités utilisateur
- **Héritage** : Servira de base pour `Client`
- **Méthodes virtuelles** : `afficher()`, `getType()`, `remplir()`

#### `Client` (hérite de `Utilisateur`)
- **Responsabilités** : Représenter un client avec ses coursiers et interactions
- **Attributs** : ID, prénom, numéro téléphone, liste de coursiers, liste d'interactions
- **Méthodes clés** : Gestion des coursiers et interactions, affichage

#### `PlateformeLivraison`
- **Responsabilités** : Classe principale orchestrant le système
- **Attributs** : Liste des utilisateurs (clients)
- **Méthodes clés** : Menu interactif, recherche, ajout, suppression

## Données par Défaut

Au démarrage, le système charge automatiquement :
- 3 clients prédéfinis
- 6 coursiers répartis entre les clients

## Prérequis

- Compilateur C++ (g++, clang++, etc.)
- Support UTF-8 pour l'affichage correct des accents français

## Installation et Compilation

### Compilation Simple
```bash
g++ -o livraison main.cpp
```

### Compilation avec Options
```bash
g++ -std=c++11 -Wall -o livraison main.cpp
```

### Exécution
```bash
./livraison
```

## Utilisation

1. Lancez le programme
2. Choisissez une option dans le menu :
   - 1 : Ajouter un client
   - 2 : Ajouter un coursier à un client
   - 3 : Ajouter une interaction
   - 4 : Afficher tous les clients
   - 5 : Afficher tous les coursiers
   - 6 : Supprimer un client
   - 7 : Nombre total de clients
   - 0 : Quitter

## Exemple d'Utilisation

```
=== Données par défaut chargées (3 clients + 6 coursiers) ===

=== Système de Gestion de Livraison ===

=== Menu Gestion de Livraison ===
1. Ajouter un Client (saisir ID)
2. Ajouter un Coursier à un Client
3. Ajouter une Interaction à un Client
4. Afficher tous les clients
5. Afficher tous les coursiers et leurs clients
6. Supprimer un client par ID
7. Nombre total de clients
0. Quitter
Votre choix : 4

=== Liste des Clients ===
[Client] [1] Fatma Trabelsi | Tel: 98 123 456 | Coursiers: 3 | Interactions: 0
...
```

## Structure des Fichiers

```
standalone/
├── main.cpp              # Point d'entrée du programme
├── Client.h              # Définition de la classe Client
├── Coursier.h            # Définition de la classe Coursier
├── Interaction.h         # Définition de la classe Interaction
├── Utilisateur.h         # Définition de la classe Utilisateur
├── PlateformeLivraison.h # Définition de la classe PlateformeLivraison
├── Client.cpp            # (Optionnel) Implémentation Client
├── Coursier.cpp          # (Optionnel) Implémentation Coursier
├── Interaction.cpp       # (Optionnel) Implémentation Interaction
├── Utilisateur.cpp       # (Optionnel) Implémentation Utilisateur
├── PlateformeLivraison.cpp # (Optionnel) Implémentation PlateformeLivraison
└── README.md             # Cette documentation
```

## Remarques Techniques

- **Header-only** : Les implémentations sont dans les fichiers `.h` pour simplifier la compilation
- **UTF-8** : Le code utilise des caractères accentués français
- **Portabilité** : Pas de dépendances spécifiques à Windows
- **Mémoire** : Gestion automatique de la mémoire avec destructeurs
- **Polymorphisme** : Utilisation de l'héritage et des méthodes virtuelles

## Développement

### Ajouter une Nouvelle Fonctionnalité
1. Modifier la classe appropriée dans le `.h`
2. Ajouter l'option dans le menu de `PlateformeLivraison`
3. Tester la fonctionnalité

### Style de Code
- Commentaires en français
- Noms de variables et méthodes descriptifs
- Gestion d'erreurs basique

## Licence

Ce projet est fourni tel quel pour des fins éducatives.

## Auteur

Développé avec l'aide de GitHub Copilot.