#include <iostream>

int fibo(int number)
{
	return number < 2 ? number : fibo(number - 1) + fibo(number - 2);
}

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "rus");

    int number{};
    do
    {
        std::cout << "Введите количество чисел последовательности Фибоначчи или '0' для выхода : ";
        std::cin >> number;

        for (int i = 0; i < number; i++)
        {
            if (i == 0) std::cout << "Числа Фибоначчи: ";
            std::cout << fibo(i) << " ";
        }
        std::cout << std::endl;

    } while (number);


    return EXIT_SUCCESS;
}