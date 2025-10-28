using System;

class Student
{
    public int StudentId;
    public string StudentName;
    public string CourseName;
    public DateTime DateOfBirth;

    public void GetData()
    {
        Console.Write("Enter Student ID: ");
        StudentId = int.Parse(Console.ReadLine());

        Console.Write("Enter Student Name: ");
        StudentName = Console.ReadLine();

        Console.Write("Enter Course Name: ");
        CourseName = Console.ReadLine();

        Console.Write("Enter Date of Birth (yyyy-mm-dd): ");
        DateOfBirth = DateTime.Parse(Console.ReadLine());
    }

    public void DisplayData()
    {
        Console.WriteLine("\n--- Student Details ---");
        Console.WriteLine($"ID: {StudentId}");
        Console.WriteLine($"Name: {StudentName}");
        Console.WriteLine($"Course: {CourseName}");
        Console.WriteLine($"Date of Birth: {DateOfBirth.ToShortDateString()}");
    }
}

class Program
{
    static void Main()
    {
        Student s = new Student();
        s.GetData();
        s.DisplayData();
    }
}
