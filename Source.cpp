#include <iostream>

class UTexture
{
public:
	int Data;

};

void SetNumber(UTexture* Number, int Index, int Value)
{
	Number[Index].Data = Value;
}


int main()
{
	UTexture* Texture = new UTexture[10];

	for (int i = 0; i < 10; ++i)
	{
		SetNumber(Texture, i, i * 10);
	}

	for (int i = 0; i < 10; ++i)
	{
		std::cout << (*(Texture + i)).Data << std::endl;
		std::cout << (Texture + i)->Data << std::endl;
		std::cout << Texture[i].Data << std::endl;
	}

	delete[] Texture;

	return 0;
}
