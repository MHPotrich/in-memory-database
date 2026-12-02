#ifndef DATABASE_H
#define DATABASE_H

#include "data.h"
#include <iostream>
#include <ostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

class Database {
    private:
        std::unordered_map<std::string, Data> data;

    public:
        Database() {}

        std::vector<Data> find(std::string target) {
            std::vector<Data> filteredItems;

            if (this->data.contains(target)) {
                filteredItems.push_back(this->data.at(target));
            }

            return filteredItems;
        }

        void add(Data item) {
            this->data.insert({item.getTarget(), item});
        }

        int remove(std::string target) {
            this->data.erase(target);

            return this->data.size();
        }

        void update(std::string target, std::string value) {
            if (this->data.contains(target)) {
                this->data.at(target).setValue(value);
            }
        }
};

#endif // DATABASE_HS
