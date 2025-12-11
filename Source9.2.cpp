#include <iostream>

void swap(int* veriable1, int* veriable2)
{
	int tempVeriable = *veriable1;
	*veriable1 = *veriable2;
	*veriable2 = tempVeriable;
}

int main(int argc, char** argv)
{
	int a = 5, b = 8;
	std::cout << "a = " << a << " , b = " << b << std::endl;
	swap(&a, &b);
	std::cout << "a = " << a << " , b = " << b << std::endl;
	return EXIT_SUCCESS;
}