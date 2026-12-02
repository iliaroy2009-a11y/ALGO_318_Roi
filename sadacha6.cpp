
#include <iostream>
#include <limits>
using namespace std;

// Максимальний розмір масиву
const int N = 50;

// Функція введення масиву
void input_array(double arr[], int &n)
{
    cout << "Count of elements (2-50): ";
    cin >> n;

    // Перевірка розміру масиву
    while (cin.fail() || n < 2 || n > N)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Error! Enter a number from 2 to 50: ";
        cin >> n;
    }

    // Введення елементів масиву
    for (int i = 0; i < n; i++)
    {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }
}

// Функція виведення масиву
void output_array(const double arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Завдання 1. Пошук першого локального мінімуму
int find_local_min(const double arr[], int n)
{
    // Перевірка першого елемента
    if (arr[0] < arr[1])
        return 1;

    // Перевірка внутрішніх елементів
    for (int i = 1; i < n - 1; i++)
    {
        if (arr[i] < arr[i - 1] &&
            arr[i] < arr[i + 1])
        {
            return i + 1;
        }
    }

    // Перевірка останнього елемента
    if (arr[n - 1] < arr[n - 2])
        return n;

    // Якщо локального мінімуму немає
    return -1;
}

// Функція виконання завдання 1
void task1()
{
    double array[N];
    int n;

    cout << "\nTASK 1 - VARIANT 32\n";

    // Введення масиву
    input_array(array, n);

    // Виведення початкового масиву
    cout << "\nArray elements:\n";
    output_array(array, n);

    // Пошук локального мінімуму
    int result = find_local_min(array, n);

    // Виведення результату
    if (result != -1)
        cout << "First local minimum number: " << result << endl;
    else
        cout << "Local minimum not found!" << endl;
}

// Завдання 2. Переміщення останнього елемента
void modify_array(double arr[], int n)
{
    // Запам'ятовуємо останній елемент
    double last = arr[n - 1];

    // Знаходимо правильну позицію
    int i = n - 2;

    // Зсуваємо більші елементи вправо
    while (i >= 0 && arr[i] > last)
    {
        arr[i + 1] = arr[i];
        i--;
    }

    // Вставляємо останній елемент
    arr[i + 1] = last;
}

// Функція виконання завдання 2
void task2()
{
    double array[N];
    int n;

    cout << "\nTASK 2 - VARIANT 88\n";

    // Введення масиву
    input_array(array, n);

    // Виведення початкового масиву
    cout << "\nInitial array:\n";
    output_array(array, n);

    // Перетворення масиву
    modify_array(array, n);

    // Виведення зміненого масиву
    cout << "\nModified array:\n";
    output_array(array, n);
}

// Головна функція програми
int main()
{
    int choice;

    // Багаторазовий вибір завдання
    do
    {
        cout << "\n========== MENU ==========\n";
        cout << "1 - Task 1 (Variant 32)\n";
        cout << "2 - Task 2 (Variant 88)\n";
        cout << "0 - Exit\n";
        cout << "Your choice: ";

        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error! Enter a number.\n";
            continue;
        }

        // Вибір завдання
        switch (choice)
        {
            case 1:
                task1();
                break;

            case 2:
                task2();
                break;

            case 0:
                cout << "Program finished.\n";
                break;

            default:
                cout << "Wrong choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
