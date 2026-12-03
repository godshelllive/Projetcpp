#pragma once
#include <iostream>
#include <string>
#include <vector>

class Commande {
private:
	int id_;
	int clientid_;
	std::vector<int> products_;
	bool status_;

public:
	Commande(int id, int clientid, std::vector<int>& products, bool status);

	int getid() const;
	int getclientid() const;
	const std::vector<int> getproducts() const;
	bool getstatus() const;

	void setstatus(bool news_status);
};
