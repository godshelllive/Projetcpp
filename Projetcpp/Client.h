#pragma once
#include <iostream>
#include <string>
#include <vector>

class Client {
private:
	int id_;
	std::string surname_;
	std::string name_;
	std::vector<int> bucket_;

public:
	Client(int id, const std::string& surname, const std::string& name);

	int getid() const;
	const std::string getsurname() const;
	const std::string getname() const;
	const std::vector<int> getbucket() const;

	bool addproduct(std::vector <int> products);
	bool removeproduct(std::vector <int> products);
	bool clearbucket();
};
