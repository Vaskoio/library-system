Library system
===================

Описание
--------
Малка система за библиотека с класове Author, Book, Member, Loan и Library.
Демонстрира:
- капсулация
- const-коректност
- валидации на данни
- статични членове (Book::totalBooks)
- Rule of 5 за Book
- валидиране на дати с лексикографска проверка YYYY-MM-DD

Файлове
-------
- Author.h / Author.cpp
- Book.h / Book.cpp
- Member.h / Member.cpp
- Loan.h / Loan.cpp
- Library.h / Library.cpp
- main.cpp

Компилация
----------
Пример (g++):
g++ -std=gnu++17 -Wall -Wextra -O2 -o library \
    Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp main.cpp

Примерно изпълнение
-------------------
./library

Примерен изход
-------------
Library: 2 books, 1 members, 1 active loans
Loan created.
Available ISBN-001? false
Available ISBN-001? true
"Pod igoto" by Ivan Vazov (1850) (1894) - 25.50 EUR [ISBN: ISBN-001]
Total Book instances (live): 2

Бележки
-------
- Има опростяване: ISBN се третира като уникален идентификатор на книга (няма копия).
- Датите са проверявани лексикографски (формат YYYY-MM-DD).
- Ако искаш, мога да добавя: търсене по заглавие, multiple copies, запис/зареждане от файл, UI и др.
