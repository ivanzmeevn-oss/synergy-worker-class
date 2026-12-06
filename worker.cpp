#include "worker.h"

#include <iostream>
#include <limits>

Worker::Worker()
    : fullName("Не указано"),
      position("Не указана"),
      salary(0.0),
      startYear(0) {
}

Worker::Worker(const std::string& fullName,
               const std::string& position,
               double salary,
               int startYear)
    : fullName(fullName),
      position(position),
      salary(salary),
      startYear(startYear) {
}

Worker::Worker(const Worker& other)
    : fullName(other.fullName),
      position(other.position),
      salary(other.salary),
      startYear(other.startYear) {
}

Worker& Worker::operator=(const Worker& other) {
    if (this != &other) {
        fullName = other.fullName;
        position = other.position;
        salary = other.salary;
        startYear = other.startYear;
    }

    return *this;
}

Worker::~Worker() {
}

void Worker::setFullName(const std::string& value) {
    fullName = value;
}

void Worker::setPosition(const std::string& value) {
    position = value;
}

void Worker::setSalary(double value) {
    if (value >= 0) {
        salary = value;
    }
}

void Worker::setStartYear(int value) {
    if (value > 0) {
        startYear = value;
    }
}

std::string Worker::getFullName() const {
    return fullName;
}

std::string Worker::getPosition() const {
    return position;
}

double Worker::getSalary() const {
    return salary;
}

int Worker::getStartYear() const {
    return startYear;
}

void Worker::readFromConsole() {
    std::cout << "Фамилия и инициалы работника: ";
    std::getline(std::cin, fullName);

    std::cout << "Должность: ";
    std::getline(std::cin, position);

    while (true) {
        std::cout << "Зарплата, руб.: ";

        if (std::cin >> salary && salary >= 0) {
            break;
        }

        std::cout << "Ошибка: введите неотрицательное число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    while (true) {
        std::cout << "Год поступления на работу: ";

        if (std::cin >> startYear && startYear > 1900) {
            break;
        }

        std::cout << "Ошибка: введите корректный год.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void Worker::print() const {
    std::cout << "ФИО: " << fullName << "\n";
    std::cout << "Должность: " << position << "\n";
    std::cout << "Зарплата: " << salary << " руб.\n";
    std::cout << "Год поступления на работу: " << startYear << "\n";
}

int Worker::getExperience(int currentYear) const {
    if (startYear <= 0 || currentYear < startYear) {
        return 0;
    }

    return currentYear - startYear;
}

bool Worker::hasExperienceMoreThan(int currentYear, int requiredYears) const {
    return getExperience(currentYear) > requiredYears;
}
