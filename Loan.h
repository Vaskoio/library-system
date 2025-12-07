#ifndef LOAN_H
#define LOAN_H

#include <string>
#include <iostream>

class Loan {
private:
    std::string isbn;
    std::string memberId;
    std::string startDate;
    std::string dueDate;
    bool returned;

public:
    Loan(const std::string& isbn,
         const std::string& memberId,
         const std::string& startDate,
         const std::string& dueDate,
         bool returned = false)
        : isbn(isbn), memberId(memberId), startDate(startDate),
          dueDate(dueDate), returned(returned)
    {
        if (this->dueDate < this->startDate) {
            std::cerr << "Invalid dates: dueDate < startDate. "
                      << "Adjusting dueDate to startDate.\n";
            this->dueDate = this->startDate;
        }
    }

    std::string getISBN() const { return isbn; }
    std::string getMemberID() const { return memberId; }
    std::string getStartDate() const { return startDate; }
    std::string getDueDate() const { return dueDate; }
    bool isReturned() const { return returned; }

    void markReturned() { returned = true; }

    bool isOverdue(const std::string& today) const {
        if (returned) return false;
        return dueDate < today;
    }

    std::string to_string() const {
        return "Loan: ISBN: " + isbn +
               ", Member: " + memberId +
               ", Start: " + startDate +
               ", Due: " + dueDate +
               ", Returned: " + (returned ? "Yes" : "No");
    }
};

#endif
