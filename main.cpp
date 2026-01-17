
#include <iostream>

struct Account
{
    int acc_no{};
    std::string name{};
    double balance{};
};


void new_balance(Account &acc, double amount) {
    acc.balance = amount;
}

void display(Account acc) {
        std::cout << "Ваш счет: " << acc.name << ", " << acc.acc_no << ", " << acc.balance << std::endl;
}


int main() {
    std::cout << "Введите номер счёта: " << std::endl;
    int acc_no{};
    std::cin >> acc_no;

    std::cout << "Введите имя владельца: " << std::endl;
    std::string name{};
    std::cin >> name;

    std::cout << "Введите баланс: " << std::endl;
    double balance{};
    std::cin >> balance;

    Account acc1{acc_no, name, balance};

    std::cout << "Введите новый баланс: " << std::endl;
    double amount{};
    std::cin >> amount;

    new_balance(acc1, amount);
    display(acc1);

    return 0;
}
