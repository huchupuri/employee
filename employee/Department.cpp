#include "Department.h"

Department::Department(const std::string& depName) : name(depName), employeeCount(0) {
    for (int i = 0; i < 5; ++i) {
        employees[i] = nullptr;
    }
}

Department::~Department() {
    for (int i = 0; i < 5; ++i) {
        if (employees[i] != nullptr) {
            delete employees[i];
        }
    }
}

std::string Department::getName() const {
    return name;
}

void Department::AddEmployee(const std::string& name, int age, const std::string& departName, int salary) {
    employees[employeeCount] = new Employee(name, age, departName, salary);
    employeeCount++;
}

void Department::RemoveEmployee(int index) {
    if (employees[index] != nullptr) {
        delete employees[index];
        employees[index] = nullptr;
    }
}

Employee* Department::getEmployee(int index) const {
    return employees[index];
}

int Department::getEmployeeCount() const {
    return employeeCount;
}