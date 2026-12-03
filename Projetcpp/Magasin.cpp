#include "Magasin.h"
#include "Client.h"
#include "Produit.h"
#include "Commande.h"

#include <iostream>
#include <string>
#include <vector>

Magasin::Magasin(int id, const std::string& name, std::vector<Client>& clients, std::vector<Commande>& commands, std::vector<Produit>& products) :
	id_(id),
	name_(name),
	clients_(clients),
	commands_(commands),
	products_(products) {};

int Magasin::getid() const {
	return id_;
}

const std::string Magasin::getname() const {
	return name_;
}

const std::vector<Client> Magasin::get_clients() const {
	return clients_;
}

const std::vector<Commande> Magasin::get_commands() const {
	return commands_;
}

const std::vector<Produit> Magasin::get_products() const {
	return products_;
}

void Magasin::add_clients(std::vector<Client>& new_clients) {
	for (int n = 0; n < new_clients.size(); n++) {
		for (int old_clients = 0; old_clients < clients_.size(); old_clients++) {
			if (clients_[old_clients].getid() != new_clients[n].getid()) {
				clients_.push_back(new_clients[n]);
			}
		}
	}
};

void Magasin::add_commands(std::vector<Commande>& new_commands) {
	for (int n = 0; n < new_commands.size(); n++) {
		for (int old_com = 0; old_com < clients_.size(); old_com++) {
			if (commands_[old_com].getid() != new_commands[n].getid()) {
				commands_.push_back(new_commands[n]);
			}
		}
	}
};

void Magasin::add_products(std::vector<Produit>& new_products) {
	for (int n = 0; n < new_products.size(); n++) {
		for (int old_prod = 0; old_prod < clients_.size(); old_prod++) {
			if (products_[old_prod].getid() != new_products[n].getid()) {
				products_.push_back(new_products[n]);
			}
		}
	}
};

std::pair<int, bool> Magasin::find_product_by_name(std::string name) const {
	for (int i = 0; i < products_.size(); i++) {
		if (products_[i].gettitle() == name) return { i, true }; else return {0, false};
	}
};

std::pair<int, bool> Magasin::find_command_by_id(int id) const {
	for (int i = 0; i < commands_.size(); i++) {
		if (commands_[i].getid() == id) return { i, true }; else return { 0, false };
	}
};

std::pair<int, bool> Magasin::find_client_by_name(std::string name) const {
	for (int i = 0; i < clients_.size(); i++) {
		if (clients_[i].getname() == name) return { i, true }; else return { 0, false };
	}
};

bool Magasin::set_product_by_name(std::string name, int new_quantity) {
	std::pair<int, bool> product_index = find_product_by_name(name);
	if (product_index.second) {
		products_[product_index.first].setquantity("Ajout", new_quantity);
	}
};



