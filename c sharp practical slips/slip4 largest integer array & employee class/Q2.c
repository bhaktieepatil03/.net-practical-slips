using System;

class Employee
{
    public int EmpId;
    public string Name;
    public double Salary;

    public virtual void GetData()
    {
        Console.Write("Enter Employee ID: ");
        EmpId = int.Parse(Console.ReadLine());
        Console.Write("Enter Name: ");
        Name = Console.ReadLine();
        Console.Write("Enter Salary: ");
        Salary = double.Parse(Console.ReadLine());
    }

    public virtual void DisplayData()
    {
        Console.WriteLine($"\nEmployee ID: {EmpId}");
        Console.WriteLine($"Name: {Name}");
        Console.WriteLine($"Salary: {Salary}");
    }
}

class Programmer : Employee
{
    public string Language;

    public override void GetData()
    {
        base.GetData();
        Console.Write("Enter Programming Language: ");
        Language = Console.ReadLine();
    }

    public override void DisplayData()
    {
        base.DisplayData();
        Console.WriteLine($"Programming Language: {Language}");
    }
}

class Manager : Employee
{
    public string Department;

    public override void GetData()
    {
        base.GetData();
        Console.Write("Enter Department: ");
        Department = Console.ReadLine();
    }

    public override void DisplayData()
    {
        base.DisplayData();
        Console.WriteLine($"Department: {Department}");
    }
}

class Program
{
    static void Main()
    {
        Employee emp;

        Console.WriteLine("1. Programmer\n2. Manager");
        Console.Write("Enter choice: ");
        int choice = int.Parse(Console.ReadLine());

        if (choice == 1)
            emp = new Programmer();
        else
            emp = new Manager();

        emp.GetData();
        Console.WriteLine("\n--- Employee Details ---");
        emp.DisplayData();
    }
}
