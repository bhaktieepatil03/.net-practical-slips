using System;

// ------------------ Simulated Shared Assembly ------------------
namespace SharedLibrary
{
    public class MathOperations
    {
        public double Add(double a, double b) => a + b;
        public double Subtract(double a, double b) => a - b;
        public double Multiply(double a, double b) => a * b;
        public double Divide(double a, double b) => b != 0 ? a / b : double.NaN;
    }
}

// ------------------ Multilevel Inheritance Classes ------------------

// Base class: Student
class Student
{
    public int StudentId;
    public string Name;
    public string Course;

    public void GetStudentData()
    {
        Console.Write("Enter Student ID: ");
        StudentId = int.Parse(Console.ReadLine());

        Console.Write("Enter Name: ");
        Name = Console.ReadLine();

        Console.Write("Enter Course Name: ");
        Course = Console.ReadLine();
    }

    public void DisplayStudentData()
    {
        Console.WriteLine($"ID: {StudentId}");
        Console.WriteLine($"Name: {Name}");
        Console.WriteLine($"Course: {Course}");
    }
}

// Derived class: Test
class Test : Student
{
    public double Marks1, Marks2;

    public void GetMarks()
    {
        Console.Write("Enter Marks 1: ");
        Marks1 = double.Parse(Console.ReadLine());

        Console.Write("Enter Marks 2: ");
        Marks2 = double.Parse(Console.ReadLine());
    }

    public void DisplayMarks()
    {
        Console.WriteLine($"Marks 1: {Marks1}");
        Console.WriteLine($"Marks 2: {Marks2}");
    }
}

// Derived class: Result
class Result : Test
{
    public double Total;

    public void CalculateTotal()
    {
        Total = Marks1 + Marks2;
    }

    public void DisplayResult()
    {
        DisplayStudentData();
        DisplayMarks();
        Console.WriteLine($"Total Marks: {Total}");
    }
}

// ------------------ Main Program ------------------
class Program
{
    static void Main()
    {
        // 1. Student Data using Multilevel Inheritance
        Result studentResult = new Result();
        studentResult.GetStudentData();
        studentResult.GetMarks();
        studentResult.CalculateTotal();

        Console.WriteLine("\n--- Student Result ---");
        studentResult.DisplayResult();

        // 2. Arithmetic Operations using "Shared Assembly"
        Console.WriteLine("\n--- Arithmetic Operations ---");
        SharedLibrary.MathOperations math = new SharedLibrary.MathOperations();

        Console.Write("Enter first number: ");
        double num1 = double.Parse(Console.ReadLine());
        Console.Write("Enter second number: ");
        double num2 = double.Parse(Console.ReadLine());

        Console.WriteLine($"{num1} + {num2} = {math.Add(num1, num2)}");
        Console.WriteLine($"{num1} - {num2} = {math.Subtract(num1, num2)}");
        Console.WriteLine($"{num1} * {num2} = {math.Multiply(num1, num2)}");
        if (num2 != 0)
            Console.WriteLine($"{num1} / {num2} = {math.Divide(num1, num2)}");
        else
            Console.WriteLine("Division by zero is not allowed.");
    }
}
