#include "worker.h"

#include <iostream>
#include <limits>
#include <vector>

int main() {
    setlocale(LC_ALL, "Russian");

    std::vector<Worker> workers;
    int workersCount = 0;

    while (true) {
        std::cout << "Введите количество работников Университета «Синергия»: ";

        if (std::cin >> workersCount && workersCount > 0) {
            break;
        }

        std::cout << "Ошибка: введите целое положительное число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (int i = 0; i < workersCount; ++i) {
        std::cout << "\nРаботник № " << i + 1 << "\n";

        Worker worker;
        worker.readFromConsole();
        workers.push_back(worker);
    }

    int currentYear = 0;

    while (true) {
        std::cout << "\nВведите текущий год: ";

        if (std::cin >> currentYear && currentYear > 1900) {
            break;
        }

        std::cout << "Ошибка: введите корректный год.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    int requiredYears = 0;

    while (true) {
        std::cout << "Введите минимальный стаж (в годах): ";

        if (std::cin >> requiredYears && requiredYears >= 0) {
            break;
        }

        std::cout << "Ошибка: введите неотрицательное целое число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "\nРаботники, стаж которых превышает "
              << requiredYears << " лет:\n";

    bool found = false;

    for (const Worker& worker : workers) {
        if (worker.hasExperienceMoreThan(currentYear, requiredYears)) {
            std::cout << worker.getFullName() << "\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "Работников с указанным стажем не найдено.\n";
    }

    return 0;
}
