#include <iostream>
#include <iomanip> 
using namespace std;
int main() {
    int n; 
    cout << "Enter the number of employees: ";
    cin >> n;
    double basicSalary, bonus, netSalary;
    cout << "\n--- Salary Details ---\n";
    cout << setw(10) << "Employee" 
         << setw(15) << "Basic Salary" 
         << setw(15) << "Bonus (12%)" 
         << setw(15) << "Net Salary" << endl;
    for (int i = 1; i <= n; i++) {
        cout << "Enter basic salary for Employee " << i << ": ";
        cin >> basicSalary;
        bonus = basicSalary * 0.12;        
        netSalary = basicSalary + bonus;     
        cout << setw(10) << i 
             << setw(15) << fixed << setprecision(2) << basicSalary 
             << setw(15) << bonus 
             << setw(15) << netSalary << endl;
    }
    return 0;
}