#include "HRManager.h"

void HRManager::ChangeDepartment(Employee& e, Department& newDepartment) {
    e.departmentName = newDepartment.getName();
}

void HRManager::ChangeSalary(Employee& e, int newSalary) {
    e.salary = newSalary;
}