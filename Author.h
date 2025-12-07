#ifndef AUTHOR_H
#define AUTHOR_H

#include <iostream>
#include <string>

class Author {
private:
    std::string name;
    int birthYear;

public:
    Author() : name("Unknown"), birthYear(1900) {}

    explicit Author(const std::string& name, int birthYear)
        : name(name), birthYear(birthYear) 
    {
        if (birthYear < 1850 || birthYear > 2025) {
            throw std::invalid_argument("Invalid birth year.");
        }
    }

    std::string to_string() const {
        return "Author: " + name + ", Birth Year: " + std::to_string(birthYear);
    }

    const std::string& getName() const {
        return name;
    }

    int getBirthYear() const {
        return birthYear;
    }

    void setName(const std::string& name) {
        this->name = name;
    }

    void setBirthYear(int birthYear) {
        if (birthYear >= 1850 && birthYear <= 2025) {
            this->birthYear = birthYear;
        } else {
            std::cerr << "Invalid birth year. It should be between 1850 and 2025.\n";
        }
    }
};

#endif
