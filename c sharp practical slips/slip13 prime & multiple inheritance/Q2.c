using System;

// Interface 1: Basic Student Info
interface IStudentInfo
{
    void GetStudentInfo();
    void DisplayStudentInfo();
}

// Interface 2: Marks Info
interface IMarks
{
    void GetMarks();
    void DisplayMarks();
}

// Class implementing multiple interfaces
class StudentResult : IStudentInfo, IMarks
{
    // Student Info
    public int StudentId;
    public string Name;

    // Marks
    public float Marks1, Marks2;

    // Implement IStudentInfo methods
    public void GetStudentInfo()
    {
        Console.Write("Enter Student ID: ");
        StudentId = int.Parse(Console.ReadLine());

        Console.Write("Enter Name: ");
        Name = Console.ReadLine();
    }

    public void DisplayStudentInfo()
    {
        Console.WriteLine($"ID: {StudentId}");
        Console.WriteLine($"Name: {Name}");
    }

    // Implement IMarks methods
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
        Console.WriteLine($"Total Marks: {Marks1 + Marks2}");
    }
}

// Main Program
class Program
{
    static void Main()
    {
        StudentResult sr = new StudentResult();

        // Get and display student info
        sr.GetStudentInfo();
        sr.GetMarks();

        Console.WriteLine("\n--- Student Result ---");
        sr.DisplayStudentInfo();
        sr.DisplayMarks();
    }
}
