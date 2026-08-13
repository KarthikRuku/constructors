#include "Integer.h"
#include<memory>
Integer::Integer()
{
	m_Int = new int(0);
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
Integer::~Integer()
{
	delete m_Int;
}


