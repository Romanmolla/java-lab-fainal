# java-lab-fainal


public class Employee {
    
    int id;
    String name;
    double basicSalary;
    
    Employee(int id,String name, double basicSalary){
    this.id = id;
    this.name = name;
    this.basicSalary = basicSalary;
    }
    
    double calculateSalary(){
    return basicSalary;
    }
    void display(){
    System.out.println("Employee Id: " +id);
    System.out.println("Employee Name: " +name);
    System.out.println("Final Salary: " +calculateSalary());
    System.out.println();
    }
}

class FullTimeEmployee extends Employee {
FullTimeEmployee(int id, String name, double salary) {
super(id, name, salary);
}
@Override
double calculateSalary() {
return basicSalary + (basicSalary * 0.20);
}
}
class PartTimeEmployee extends Employee {
PartTimeEmployee(int id, String name, double salary) {
super(id, name, salary);
}
@Override
double calculateSalary() {
return basicSalary + (basicSalary * 0.10);
}
}


class Main {
public static void main(String[] args) {
FullTimeEmployee e1 =
new FullTimeEmployee(101, "Rafin", 30000);
PartTimeEmployee e2 =
new PartTimeEmployee(102, "Oishee", 20000);
e1.display();
e2.display();
}
}



