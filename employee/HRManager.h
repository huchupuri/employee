#include "Employee.h"
#include "Department.h"

class HRManager {
public:
    static void ChangeDepartment(Employee& e, Department& newDepartment);
    static void ChangeSalary(Employee& e, int newSalary);
};