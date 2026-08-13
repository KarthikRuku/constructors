#pragma once
class Integer
{
	int* m_Int;

public:
	Integer();
	Integer( const Integer &obj);
	int Getvalue()const;
	void Setvalue(int value);
	~Integer();


};
