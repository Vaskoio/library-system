#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <iostream>

class Member {
private:
    std::string name;
    std::string memberID;
    int yearJoined;

public:
    Member() : name("Unknown"), memberID("0000"), yearJoined(2000) {}

    explicit Member(const std::string& name, const std::string& memberID, int yearJoined)
        : name(name), memberID(memberID), yearJoined(yearJoined) {}

    std::string to_string() const {
        return "Member: " + name +
               ", Member ID: " + memberID +
               ", Year Joined: " + std::to_string(yearJoined);
    }

    std::string getName() const {
        return name;
    }

    std::string getMemberID() const {
        return memberID;
    }

    int getYearJoined() const {
        return yearJoined;
    }

    void setName(const std::string& name) {
        this->name = name;
    }

    void setMemberID(const std::string& memberID) {
        if (!memberID.empty()) {
            this->memberID = memberID;
        } else {
            std::cerr << "Member ID cannot be empty." << std::endl;
        }
    }

    void setYearJoined(int yearJoined) {
        if (yearJoined >= 1900 && yearJoined <= 2025) {
            this->yearJoined = yearJoined;
        } else {
            std::cerr << "Invalid year. Must be between 1900 and 2025." << std::endl;
        }
    }
};

#endif
