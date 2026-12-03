#include "Client.h"
#include <iostream>
#include <string>

Client::Client(int id, const std::string& surname, const std::string& name) :
	id_(id),
	surname_(surname),
	name_(name) {
};

const std::string Client::getsurname() const{
	return surname_;
}
const std::string Client::getname() const {
	return name_;
}
const std::vector<int> Client::getbucket() const {
	return bucket_;
}

bool Client::addproduct(std::vector<int> products) {
	for (int new_product=0; new_product < products.size(); new_product++) {
		for (int product=0; product < bucket_.size(); product++) {
			if (bucket_[product] != products[new_product]) {
				bucket_.push_back(products[new_product]);
			}
		}
	}
	return true;
}

bool Client::removeproduct(std::vector<int> products) {
	std::pair<bool, int> permit = {false, 0};
	for (int new_product = 0; new_product < products.size(); new_product++) {
		for (int product = 0; product < bucket_.size(); product++) {
			if (bucket_[product] == products[new_product]) {
				permit.first = true;
				//bucket_.push_back(products[new_product]);
			}
		}
	}
	if(permit.first) bucket_.erase(bucket_.begin() + permit.second);
	return true;
}

bool Client::clearbucket() {
	std::vector<int> new_bucket = {};
	bucket_ = new_bucket;
	return true;
}