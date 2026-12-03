#pragma once
#include "Client.h"
#include "Commande.h"
#include "Produit.h"

#include <vector>
#include <string>

class Magasin {
private:
	int id_;
	std::string name_;
	std::vector<Client> clients_;
	std::vector<Commande> commands_;
	std::vector<Produit> products_;

public:
	Magasin(int id, const std::string& name, std::vector<Client>& clients, std::vector<Commande>& commands, std::vector<Produit>& products);

	int getid() const;
	const std::string getname() const;
	const std::vector<Client> get_clients() const;
	const std::vector<Commande> get_commands() const;
	const std::vector<Produit> get_products() const;

	// settteurs
	void add_clients(std::vector<Client>& new_clients);
	void add_commands(std::vector<Commande>& new_commands);
	void add_products(std::vector<Produit>& new_products);

	// fonctions utiltaires
	std::pair<int, bool> find_product_by_name(std::string name) const;
	std::pair<int, bool> find_command_by_id(int id) const;
	std::pair<int, bool> find_client_by_name(std::string name) const;
	void removeclientproduct(std::string name, int quantity);
	bool set_product_by_name(std::string name, int quantity);

};


