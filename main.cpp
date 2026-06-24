#include <iostream>
#include <cstdlib>
#include <ctime>
//z1
/*int main() {
    std::setlocale(LC_ALL, "Russian");

    const int SIZE = 10;
    int arr[SIZE];

    std::srand(std::time(0));

    std::cout << "»сходный массив: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = std::rand() % 100;
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    int min_val = arr[0];
    int max_val = arr[0];

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }

    std::cout << "ћинимальный элемент: " << min_val << std::endl;
    std::cout << "ћаксимальный элемент: " << max_val << std::endl;

    return 0;
}*/
//z2

/*
int main() {
    std::setlocale(LC_ALL, "Russian");

    const int SIZE = 10;
    int arr[SIZE];
    int min_range, max_range, threshold;

    std::cout << "¬ведите минимальное значение диапазона: ";
    std::cin >> min_range;
    std::cout << "¬ведите максимальное значение диапазона: ";
    std::cin >> max_range;

    std::cout << "¬ведите пороговое значение: ";
    std::cin >> threshold;

    std::srand(std::time(0));

    std::cout << "»сходный массив: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = min_range + std::rand() % (max_range - min_range + 1);
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] < threshold) {
            sum += arr[i];
        }
    }

    std::cout << "—умма элементов, меньших " << threshold << ": " << sum << std::endl;

    return 0;
}
*/
//z3


/*int main() {
    std::setlocale(LC_ALL, "Russian");

    const int MONTHS = 12;
    double profit[MONTHS];
    int start_month, end_month;

    std::cout << "¬ведите прибыль за каждый мес€ц (12 значений):" << std::endl;
    for (int i = 0; i < MONTHS; i++) {
        std::cout << "ћес€ц " << i + 1 << ": ";
        std::cin >> profit[i];
    }

    std::cout << "\n¬ведите начальный мес€ц диапазона (от 1 до 12): ";
    std::cin >> start_month;
    std::cout << "¬ведите конечный мес€ц диапазона (от 1 до 12): ";
    std::cin >> end_month;

    if (start_month < 1 || end_month > 12 || start_month > end_month) {
        std::cout << "ќшибка: некорректный диапазон!" << std::endl;
        return 1;
    }

    int start_index = start_month - 1;
    int end_index = end_month - 1;

    double max_profit = profit[start_index];
    double min_profit = profit[start_index];
    int max_month = start_month;
    int min_month = start_month;

    for (int i = start_index + 1; i <= end_index; i++) {
        if (profit[i] > max_profit) {
            max_profit = profit[i];
            max_month = i + 1;
        }
        if (profit[i] < min_profit) {
            min_profit = profit[i];
            min_month = i + 1;
        }
    }

    std::cout << "\n=== –езультаты поиска ===" << std::endl;
    std::cout << "¬ диапазоне с " << start_month << " по " << end_month << " мес€ц:" << std::endl;
    std::cout << "ћаксимальна€ прибыль (" << max_profit << ") была в мес€це " << max_month << std::endl;
    std::cout << "ћинимальна€ прибыль (" << min_profit << ") была в мес€це " << min_month << std::endl;

    return 0;
}*/


