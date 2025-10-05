#include "Employee.h"

Employee::Employee(const std::string& n, int a, const std::string& dep, int s) {
    name = n;
    age = a;
    departmentName = dep;
    salary = s;
}

bool Employee::isValidAge(int a) const {
    return a >= 18 && a <= 65;
}

bool Employee::isValidSalary(int s) const {
    return s >= 0;
}

std::string Employee::getName() const {
    return name;
}

int Employee::getAge() const {
    return age;
}

std::string Employee::getDepartmentName() const {
    return departmentName;
}

int Employee::getSalary() const {
    return salary;
}

void Employee::setDepartmentName(const std::string& dep) {
    departmentName = dep;
}

void Employee::setSalary(int s) {
    salary = s;
}