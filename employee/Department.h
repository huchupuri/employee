#include "Employee.h"
#include <string>

class Department {
private:
    std::string name;
    Employee* employees[5];
    int employeeCount;

public:
    Department(const std::string& depName);
    ~Department();

    std::string getName() const;
    void AddEmployee(const std::string& name, int age, const std::string& departName, int salary);
    void RemoveEmployee(int index);
    Employee* getEmployee(int index) const;
    int getEmployeeCount() const;

    friend class HRManager;
};
