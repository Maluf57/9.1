#include <iostream>

void reverse(int*, int);
void print(int*, int);

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "rus");

	int array[] = { 1,2,3,4,5,6,7,8,9 };
	std::cout << "До функции reverse: ";
	print(array, 9);
	reverse(array, 9);
	std::cout << "После функции reverse: ";
	print(array, 9);

	return EXIT_SUCCESS;

}

void reverse(int* arr, int size)
{
	int tempVar;
	for (int i = 0; i < size / 2; i++)
	{
		tempVar = arr[i];
		arr[i] = arr[size - 1 - i];
		arr[size - 1 - i] = tempVar;

	}
}

void print(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}
