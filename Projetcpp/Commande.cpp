#include "Commande.h"
#include <iostream>
#include <vector>
#include <string>

#include "Commande.h"

Commande::Commande(int id, int clientid, std::vector<int>& products, bool status) : 
	id_(id),
	clientid_(clientid),
	products_(products),
	status_(status){}

int Commande::getid() const {
	return id_;
}

const std::vector<int> Commande::getproducts() const {
	return products_;
}

int Commande::getclientid() const {
	return clientid_;
}

bool Commande::getstatus() const {
	return status_;
}

void Commande::setstatus(bool new_status) {
	status_ = new_status ? false : true;
}

