#include <iostream>
#include <windows.h>
int** creatarray(int rows, int cols)
{
    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }
    return arr;
}
void fillarray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = (i + 1) * (j + 1);
        }
    }
}
void printarray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }
}
void deletearray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int rows, cols;
    std::cout << "Введите количество строк: ";
    std::cin >> rows;
    std::cout << "Введите количество столбцов: ";
    std::cin >> cols;
    int** math = creatarray(rows, cols);
    fillarray(math, rows, cols);
    std::cout << "Таблица умножения:" << std::endl;
    printarray(math, rows, cols);
    deletearray(math, rows, cols);
    return 0;
}
