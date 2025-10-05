#include <string>
class Department;
class HRManager;
class Employee {
private:
    std::string name;
    int age;
    std::string departmentName;
    int salary;

    bool isValidAge(int a) const;
    bool isValidSalary(int s) const;

public:
    Employee(const std::string& n, int a, const std::string& dep, int s);
    std::string getName() const;
    int getAge() const;
    std::string getDepartmentName() const;
    int getSalary() const;
    void setDepartmentName(const std::string& dep);
    void setSalary(int s);
    friend class HRManager;
};