#include <iostream>
#include <windows.h>
#include <fstream>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    int* arr = new int[size];

    for (int i = 0; i < size; i++) 
    {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }
    /*
    std::cout << "Введенный массив: ";
    for (int i = 0; i < size; i++) 
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    */
    std::ofstream file("out.txt");
    file << size << std::endl;
    for (int i = size - 1; i >= 0; i--) 
    {
        file << arr[i] << " ";
    }
    file.close();
    delete[] arr;
	return EXIT_SUCCESS;
}