#include <iostream>
#include "Virus.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "ПОЗДНЕЕ СВЯЗЫВАНИЕ (ПОЛИМОРФИЗМ)" << endl;
    cout << "Выберите объект для создания (базовый класс Virus абстрактный):" << endl;
    cout << "1 - Троян (Trojan)\n2 - Вымогатель (Ransomware)" << endl;
    cout << "Ваш выбор: ";

    int choice;
    cin >> choice;
    cout << endl;

    Virus* polyObject = nullptr;

    if (choice == 1) {
        polyObject = new Trojan();
    }
    else if (choice == 2) {
        polyObject = new Ransomware();
    }
    else {
        cout << "Неверный выбор! По умолчанию создан Trojan." << endl;
        polyObject = new Trojan();
    }

    cout << "\n--- Вызов всех полиморфных методов ---" << endl;
    polyObject->showInfo();

    cout << "\nУдаление полиморфного объекта:" << endl;
    delete polyObject;
    cout << endl;

    cout << "==========================================" << endl;
    cout << "РАННЕЕ СВЯЗЫВАНИЕ (ДЛЯ СРАВНЕНИЯ)" << endl;
    cout << "Создание объектов наследников на стеке:" << endl;
    Trojan tObj;
    Ransomware rObj;

    cout << "\nВызовы методов через раннее связывание:" << endl;
    tObj.showInfo();
    cout << endl;

    rObj.showInfo();
    cout << endl;

    return 0;
}