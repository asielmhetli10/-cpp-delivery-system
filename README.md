# Système de Gestion de Livraison

Un système de gestion de livraison en C++ avec une interface en ligne de commande.

## Fonctionnalités

- Gestion des clients
- Gestion des coursiers
- Ajout d'interactions
- Affichage des données
- Suppression de clients

## Compilation

Compilez uniquement `main.cpp` :

```bash
g++ -o livraison main.cpp
```

## Exécution

```bash
./livraison
```

## Structure

Le code est organisé en classes header-only pour une compilation simplifiée :
- `Interaction` : Représente une interaction client
- `Coursier` : Représente un coursier
- `Utilisateur` : Classe de base abstraite
- `Client` : Hérite de Utilisateur
- `PlateformeLivraison` : Classe principale gérant le système

## Remarques

- Le programme charge des données par défaut au démarrage
- Interface en français
- Code portable (pas de dépendances Windows spécifiques)