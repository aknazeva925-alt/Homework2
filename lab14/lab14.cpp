#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    setlocale(0, "");

    //чтение вектора из файла
    string filename = "vector.txt";
    ifstream inputFile(filename);
    if (!inputFile.is_open()) {
        cout << "Не удалось открыть файл " << filename << endl;
        return 1;
    }

    vector<int> numbers;
    int num;

    while (inputFile >> num) {
        numbers.push_back(num);
    }

    inputFile.close();

    cout << endl << "Числа: ";
    for (int n : numbers) {
        cout << n << " ";
    }

    //1
    int numFind, count = 0, pos = 0;
    vector<int> posNum;
    cout << endl << "Введите число для поиска: ";
    cin >> numFind;

    for (int n : numbers) {
        pos++;
        if (n == numFind) {
            count++;
            posNum.push_back(pos);
        }
    }

    cout << endl << "1. Число " << numFind << " встречается " << count << " раз на позициях ";
    for (size_t i = 0; i < posNum.size(); ++i) {
        cout << posNum[i];
        if (i < posNum.size() - 1)
            cout << ", ";
        else cout << ". ";

    }

    //2
    posNum.clear();
    int sumEven = 0, countEven = 0, sum = 0;
    cout << endl << "2. Четные элементы и их позиции: ";
    for (size_t i = 0; i < numbers.size(); ++i) {
        if ((numbers[i] % 2) == 0) {
            countEven++;
            posNum.push_back(i+1);
            sumEven += numbers[i];
            cout << numbers[i] << "[" << i + 1 << "] ";
        }
        sum += numbers[i];
    }
    cout << endl << "Всего: " << countEven << endl;
    int size = numbers.size();
    if ((size / 2) < countEven) {
        cout << "Количество четных элементов больше нечетных, находим сумму четных: " << sumEven;
    }
    else {
        cout << "Количество четных элементов меньше нечетных, находим сумму всех элементов: " << sum;
    }


    //3
    cout << endl << endl << "3. Исходный вектор: " << endl;
    for (int n : numbers) {
        cout << n << " ";
    }
    cout << endl << "Отсортированный вектор: " << endl;
    sort(numbers.begin(), numbers.end());
    for (int n : numbers) {
        cout << n << " ";
    }

    //4
    swap(numbers[0], numbers[size - 1]);
    cout << endl << endl << "4. Перестановка 1 и последнего элемента: " << endl;
    for (int n : numbers) {
        cout << n << " ";
    }
}