using System;

class Student
{
    public int Roll_no;
    public string Name;

    public void GetStudentData()
    {
        Console.Write("Enter Roll Number: ");
        Roll_no = Convert.ToInt32(Console.ReadLine());
        Console.Write("Enter Name: ");
        Name = Console.ReadLine();
    }

    public void DisplayStudentData()
    {
        Console.WriteLine($"Roll No: {Roll_no}");
        Console.WriteLine($"Name: {Name}");
    }
}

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
        Console.WriteLine($"Marks1: {Marks1}");
        Console.WriteLine($"Marks2: {Marks2}");
    }
}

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

    static void Main()
    {
        Result r = new Result();
        r.GetStudentData();
        r.GetMarks();
        r.CalculateTotal();
        Console.WriteLine("\n--- Student Result ---");
        r.DisplayResult();
    }
}