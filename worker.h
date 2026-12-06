#ifndef WORKER_H
#define WORKER_H

#include <string>

class Worker {
private:
    std::string fullName;
    std::string position;
    double salary;
    int startYear;

public:
    Worker();
    Worker(const std::string& fullName,
           const std::string& position,
           double salary,
           int startYear);

    Worker(const Worker& other);
    Worker& operator=(const Worker& other);

    ~Worker();

    void setFullName(const std::string& value);
    void setPosition(const std::string& value);
    void setSalary(double value);
    void setStartYear(int value);

    std::string getFullName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getStartYear() const;

    void readFromConsole();
    void print() const;

    int getExperience(int currentYear) const;
    bool hasExperienceMoreThan(int currentYear, int requiredYears) const;
};

#endif
