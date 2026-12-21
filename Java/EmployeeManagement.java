/**
 * EmployeeManagement
   Problem statement
Create a class Employee with the following private attributes:
Attribute	Data type
employeeId	int
employeeName	String
department	String
salary	double
rating	int
Implement a parameterized constructor, getters and setters for all attributes.

Create a class Solution with the main method and implement the following two static methods.
Method 1: findAverageSalaryByDepartment
- Takes an array of Employee objects and a String department as parameters.
- Returns the average salary of employees belonging to the given department.
- Department comparison should be case-insensitive.
- If no matching employee exists, return 0.
In the main method, if the returned value is 0, print No Employee Found. Otherwise, print the average salary.
Method 2: findEmployeeWithSecondHighestSalary
- Takes an array of Employee objects as a parameter.
- Returns the Employee object having the second-highest distinct salary among employees with a rating of at least 4.
- If multiple eligible employees have that salary, return the first one in input order.
- If no such employee exists, return null.
In the main method, print the employee ID and employee name on separate lines. If the method returns null, print No Employee Found.
Input format
- First line: integer n, representing the number of employees.
- Next five lines per employee: ID, name, department, salary and rating, respectively.
- Last line: department to search for.
Sample input 1
4
101
Rahul Sharma
IT
50000
5
102
Priya Singh
HR
45000
4
103
Amit Kumar
IT
70000
5
104
Neha Gupta
IT
80000
3
IT


Sample output 1
66666.66666666667
101
Rahul Sharma


Sample input 2
2
201
Rohan
Finance
40000
3
202
Anjali
HR
60000
5
IT


Sample output 2
No Employee Found
No Employee Found


Constraints
- 1 ≤ n ≤ 1000
- 1 ≤ rating ≤ 5
- Salary is always positive.
- Employee IDs are unique.
- Employee names may contain spaces.

 */
public class EmployeeManagement {
    public static void main(String args[]){

    }
}
class Employee{
    private  int empId;
    private String empName;
    private String dept;
    private double salary;
    private int rating;
}