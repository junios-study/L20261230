#include <iostream>


class FParent
{
public:
	void Do()
	{

	}
};

class FChild1 : public FParent
{
public:

};

class FChild2 : public FParent
{
public:
};

//OOP 4´ë ¿ä¼Ò 
//inheritance


int main()
{
	FParent Parent;

	Parent.Do();
	FChild2 Child2;

	Child2.Do();


	return 0;
}
