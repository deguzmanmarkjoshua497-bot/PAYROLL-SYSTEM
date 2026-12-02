#include <iostream>

using namespace std;

int main()
 {
    string employeename;
    cout << "Employee Name                 : ";
    while (true)
    {
    if (cin >> employeename)
    {
    bool valid = true;
    for (int i = 0; i < employeename.length(); i++)
    {
    if ((employeename[i] < 'A' || employeename[i] > 'Z') &&
    (employeename[i] < 'a' || employeename[i] > 'z'))
    {
    valid = false;
    }
    }
    if (valid)
    {
    break;
    }
    }
    cout << "Please Enter letters only     : ";
    cin.clear();
    cin.ignore(1000, '\n');
    }
    double grosssalary;
    cout << "Gross Salary                  : ";
    while (true)
    {
    if (cin >> grosssalary && grosssalary > 0)
    {
    break;
    }
    cout << "Please Enter valid number only: ";
    cin.clear();
    cin.ignore(1000, '\n');
}
    double taxpercent;
    cout << "Tax Percentage                : ";
    while (true)
    {
    if (cin >> taxpercent && taxpercent >= 0 && taxpercent <= 100)
    {
    break;
    }
    cout << "Please Enter 0 to 100 only    : ";
    cin.clear();
    cin.ignore(1000, '\n');
    }
    double healthcarededuction;
    cout << "Healthcare Deduction          : ";
    while (true)
    {
    if (cin >> healthcarededuction && healthcarededuction >= 0)
    {
    break;
    }
    cout << "Please Enter valid number only: ";
    cin.clear();
    cin.ignore(1000, '\n');
}
double tax = grosssalary * (taxpercent / 100);
double netPay;
netPay = grosssalary - tax - healthcarededuction;
cout << endl;
    cout <<"   FINAL PAYROLL  " << endl;
    cout <<"Employee Name                 : " << employeename << endl;
    cout <<"Gross Salary                  : " << grosssalary << endl;
    cout <<"Tax Percentage                : " << taxpercent << endl;
    cout <<"Tax Deducted                  : " << tax << endl;
    cout <<"Healthcare Deduction          : " << healthcarededuction << endl;
    cout <<"Net Pay                       : " << netPay << endl;
    return 0;
}
