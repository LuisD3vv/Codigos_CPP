//
// Created by lissandro on 16/08/25.
//


#include <iostream>
#include <string>

class BankAccount {
public:
    std::string Name;
private: // cuando son privados, se deben estar declarados, ya que no se puede acceder a ellos
    int account_i = 231077;
public:
    std::string account_type;
    // estos metodos tienen un tipo de dato porquee van a regresa un dato.
    double balance;

    double deposit(double y) {
        balance = balance + y;
        return balance;
    }
    double withdraw(double x) {
        balance = balance - x;
        return balance;
    }
    void display_balance() {
        std::cout << "Cantidad disponibles: " << balance << std::endl;
    }
};

int main() {
    BankAccount User1;

    User1.Name = "Lissandro";
    User1.account_type = "Debit";
    User1.balance = 0;
    // utilizando metodos
    User1.deposit(95);
    User1.withdraw(25);
    User1.display_balance();
}