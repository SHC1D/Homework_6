#include "Virus.h"
#include <iostream>

Virus::Virus() {
    std::cout << "[Virus] Конструктор" << std::endl;
    name = new std::string("Базовый вирус 67");
    contagiousness = new int(50);
    harmfulness = new double(5.0);
    sizeGb = new double(0.1);
}

Virus::~Virus() {
    std::cout << "[Virus] Деструктор" << std::endl;
    delete name;
    delete contagiousness;
    delete harmfulness;
    delete sizeGb;
}

Trojan::Trojan() : Virus() {
    std::cout << "[Trojan] Конструктор" << std::endl;
    *name = "роблокс (Trojan)";
    targetData = new std::string("Пароли от браузера");
}

Trojan::~Trojan() {
    std::cout << "[Trojan] Деструктор" << std::endl;
    delete targetData;
}

void Trojan::showInfo() {
    std::cout << "Тип объекта: Trojan" << std::endl;
    std::cout << "Название: " << *name << " | Заразность: " << *contagiousness
        << "% | Вес: " << *sizeGb << " Гб" << std::endl;
    std::cout << "--> Цель кражи: " << *targetData << std::endl;
}

Ransomware::Ransomware() : Trojan() {
    std::cout << "[Ransomware] Конструктор" << std::endl;
    *name = "тралалеро-тралала (Ransomware)";
    ransomAmount = new int(10000);
}

Ransomware::~Ransomware() {
    std::cout << "[Ransomware] Деструктор" << std::endl;
    delete ransomAmount;
}

void Ransomware::showInfo() {
    std::cout << "Тип объекта: Ransomware" << std::endl;
    std::cout << "Название: " << *name << " | Заразность: " << *contagiousness
        << "% | Вес: " << *sizeGb << " Гб" << std::endl;
    std::cout << "--> Цель кражи: " << *targetData << std::endl;
    std::cout << "--> Требуемый выкуп: " << *ransomAmount << " рублей" << std::endl;
}