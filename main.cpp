#include<iostream>
#include<memory>
#include "Integer.h"
int main()
{
	Integer obj;
	int *p1=new int(5);
	int *p2 = p1;

	int* p3 = new int(*p1);
	Integer i1(5);
	Integer i2(i1);
	return 0;
}