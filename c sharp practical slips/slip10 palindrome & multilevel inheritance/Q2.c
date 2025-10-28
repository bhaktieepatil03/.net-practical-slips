using System;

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

// Derived class: Test (inherits Student)
class Test : Student
{
    public float Marks1, Marks2;

    public void GetMarks()
    {
        Console.Write("Enter Marks 1: ");
        Marks1 = float.Parse(Console.ReadLine());

        Console.Write("Enter Marks 2: ");
        Marks2 = float.Parse(Console.ReadLine());
    }

    public void DisplayMarks()
    {
        Console.WriteLine($"Marks 1: {Marks1}");
        Console.WriteLine($"Marks 2: {Marks2}");
    }
}

// Derived class: Result (inherits Test)
class Result : Test
{
    public float Total;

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

// Main program
class Program
{
    static void Main()
    {
        Result studentResult = new Result();

        studentResult.GetStudentData();
        studentResult.GetMarks();
        studentResult.CalculateTotal();

        Console.WriteLine("\n--- Student Result ---");
        studentResult.DisplayResult();
    }
}
