#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
#include <iostream>
#include "Author.h"
#include "Book.h"
#include "Member.h"
#include "Loan.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<Author> authors;
    std::vector<Loan> loans;
    std::vector<Member> members;

public:
    void addBook(const Book& book) { books.push_back(book); }
    void addAuthor(const Author& author) { authors.push_back(author); }
    void addMember(const Member& member) { members.push_back(member); }
    void addLoan(const Loan& loan) { loans.push_back(loan); }

    bool hasBook(const std::string& isbn) const {
        for (const auto& b : books) {
            if (b.getISBN() == isbn) {
                std::cout << "Book found: " << b.to_string() << "\n";
                return true;
            }
        }
        std::cout << "Book with ISBN " << isbn << " not found.\n";
        return false;
    }

    bool isBookAvailable(const std::string& isbn) const {
        for (const auto& loan : loans) {
            if (loan.getISBN() == isbn && !loan.isReturned()) {
                std::cout << "Book with ISBN " << isbn 
                          << " is currently on loan.\n";
                return false;
            }
        }
        std::cout << "Book with ISBN " << isbn << " is available.\n";
        return true;
    }

    void loanBook(const std::string& isbn, const std::string& memberId,
                  const std::string& startDate, const std::string& dueDate)
    {
        bool found = false;
        for (const auto& b : books) {
            if (b.getISBN() == isbn) {
                found = true;
                break;
            }
        }

        if (!found) {
            std::cout << "Book with ISBN " << isbn 
                      << " not found. Cannot loan.\n";
            return;
        }

        if (!isBookAvailable(isbn)) {
            std::cout << "Cannot loan. Book is already borrowed.\n";
            return;
        }

        loans.emplace_back(isbn, memberId, startDate, dueDate);
        std::cout << "Book with ISBN " << isbn
                  << " loaned to member " << memberId << ".\n";
    }

    void returnBook(const std::string& isbn, const std::string& memberId) {
        for (auto& loan : loans) {
            if (loan.getISBN() == isbn &&
                loan.getMemberID() == memberId &&
                !loan.isReturned())
            {
                loan.markReturned();
                std::cout << "Book with ISBN " << isbn
                          << " returned by member " << memberId << ".\n";
                return;
            }
        }

        std::cout << "No active loan found for ISBN " 
                  << isbn << " and member " << memberId << ".\n";
    }

    std::vector<Book> findBooksByAuthor(const std::string& authorName) const {
        std::vector<Book> result;
        for (const auto& b : books) {
            if (b.getAuthor().getName().find(authorName) != std::string::npos) {
                result.push_back(b);
            }
        }
        return result;
    }

    std::string to_string() const {
        std::string out = "Library contains:\n";

        out += "\nBooks:\n";
        for (const auto& b : books) out += b.to_string() + "\n";

        out += "\nAuthors:\n";
        for (const auto& a : authors) out += a.to_string() + "\n";

        out += "\nMembers:\n";
        for (const auto& m : members) out += m.to_string() + "\n";

        out += "\nLoans:\n";
        for (const auto& l : loans) out += l.to_string() + "\n";

        return out;
    }
};

#endif
