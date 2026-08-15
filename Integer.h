#pragma once

class Integer
{
    int* m_Int;

public:
    Integer();
    Integer(int value);
    Integer(const Integer& obj);

    int Getvalue() const;
    void Setvalue(int value);
    void display() const;

    ~Integer();
};