
// Employee Management
// Author : Rohith

#include <iostream>

using namespace std;

class Employee {

private:
    int empId, basicSalary, allowance;

public:
    Employee(int empId, int basicSalary, int allowance) {
        this->empId = empId;
        this->basicSalary = basicSalary;
        this->allowance = allowance;
    }

    void displayGrossSalary() {
        cout << "Gross Salary: " << basicSalary + allowance << endl;
    }

};

int main()
{
    int empId, basicSalary, allowance;

    cout << "Enter Employee ID: ";
    cin >> empId;
    cout << "Enter Basic Salary: ";
    cin >> basicSalary;
    cout << "Enter allowance: ";
    cin >> allowance;

    Employee e(empId, basicSalary, allowance);
    e.displayGrossSalary();

    return 0;
}
