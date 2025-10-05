#include <iostream>
#include "Employee.h"
#include "Department.h"
#include "HRManager.h"

int main() {
    Department mobileDep("Разработка мобильных приложений");
    Department desktopDep("Разработка десктопных приложений");

    mobileDep.AddEmployee("Иван Петров", 30, "Разработка", 50000);
    mobileDep.AddEmployee("Мария Сидорова", 25, "Разработка", 55000);
    mobileDep.AddEmployee("Алексей Козлов", 35, "Разработка", 60000);

    desktopDep.AddEmployee("Анна Иванова", 28, "Разработка приложений", 52000);
    desktopDep.AddEmployee("Дмитрий Смирнов", 32, "Разработка приложений", 58000);

    Employee* employeeToTransfer = mobileDep.getEmployee(0);

    std::cout << "до перевода: " << employeeToTransfer->getName()
        << "отдел" << employeeToTransfer->getDepartmentName()
        << "зп" << employeeToTransfer->getSalary() << std::endl;

    HRManager::ChangeDepartment(*employeeToTransfer, desktopDep);
    HRManager::ChangeSalary(*employeeToTransfer, 65000);

    std::cout << "после переаода " << employeeToTransfer->getName()
        << " отдел" << employeeToTransfer->getDepartmentName()
        << " зп" << employeeToTransfer->getSalary() << std::endl;

    return 0;
}