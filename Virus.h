#pragma once
#include <string>

class Virus {
protected:
    std::string* name;
    int* contagiousness;
    double* harmfulness;
    double* sizeGb;

public:
    Virus();
    virtual ~Virus();

    virtual void showInfo() = 0;
};

class Trojan : public Virus {
protected:
    std::string* targetData;

public:
    Trojan();
    ~Trojan() override;

    void showInfo() override;
};

class Ransomware : public Trojan {
private:
    int* ransomAmount;

public:
    Ransomware();
    ~Ransomware() override;

    void showInfo() override;
};