#include "Produit.h"
#include <iostream>
#include <string>

Produit::Produit(int id, const std::string& title, const std::string& description, int quantity, int price) :
	id_(id),
	title_(title),
	description_(description),
	quantity_(quantity),
	price_(price) {

	// Vérifications mineures
	quantity < 1 ? quantity_ = 1 : quantity_ = quantity;
	price < 1 ? price_ = 1 : price_ = price;
};

int Produit::getid() const {
	return id_;
}
const std::string Produit::gettitle() const {
	return title_;
}
const std::string Produit::getdescription() const {
	return description_;
}
int Produit::getquantity() const {
	return quantity_;
}
int Produit::getprice() const {
	return price_;
}

bool Produit::setquantity(std::string type, int value) {
	if (type == "decrease") {
		quantity_ -= value;
	}
	else if (type == "increment") {
		quantity_ += value;
	}
	else {
		quantity_ = value;
	}
}
bool Produit::setprice(std::string type, int value) {
	if (type == "decrease") {
		price_ -= value;
	}
	else if (type == "increment") {
		price_ += value;
	}
	else {
		price_ = value;
	}
}