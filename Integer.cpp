#include<iostream>
#include "Integer.h"

Integer::Integer()
{
	m_Int = new int(0);
}

Integer::Integer(int value)
{
	m_Int = new int(value);
}

Integer::Integer(const Integer  &obj)
{
	m_Int = new int(*obj.m_Int);
}

int Integer::Getvalue() const
{
	return *m_Int;
}

void Integer::Setvalue(int value)
{
	*m_Int = value;
}

void Integer::display() const
{
    std::cout << "Value : " << *m_Int;
}
Integer::~Integer()
{
	delete m_Int;
}


