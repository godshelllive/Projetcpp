#pragma once
#include <iostream>
#include <string>

class Produit {
private:
	int id_;
	std::string title_;
	std::string description_;
	int quantity_;
	int price_;         //en centimes

public:
	Produit(int id, const std::string& title, const std::string& description, int quantity, int price);

	int getid() const;
	const std::string gettitle() const;
	const std::string getdescription() const;
	int getquantity() const;
	int getprice() const;

	bool setquantity(std::string type, int value);
	bool setprice(std::string type, int value);
};
#pragma once
