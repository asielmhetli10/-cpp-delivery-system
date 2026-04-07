#include "Interaction.h"
#include <iostream>

Interaction::Interaction(std::string date, std::string type)
    : date(date), type(type) {}

Interaction::Interaction(const Interaction& other)
    : date(other.date), type(other.type) {}

std::string Interaction::getDate() const { return date; }
std::string Interaction::getType() const { return type; }

void Interaction::setDate(const std::string& date) { this->date = date; }
void Interaction::setType(const std::string& type) { this->type = type; }

void Interaction::afficher() const {
    std::cout << "  Interaction - Date: " << date << " | Type: " << type << std::endl;
}
