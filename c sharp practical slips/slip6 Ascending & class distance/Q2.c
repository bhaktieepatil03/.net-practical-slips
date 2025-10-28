using System;

class Distance
{
    public double dist1, dist2, dist3;

    // Constructor to initialize dist1 and dist2
    public Distance(double d1, double d2)
    {
        dist1 = d1;
        dist2 = d2;
    }

    // Function to calculate the sum and store in dist3
    public void AddDistances()
    {
        dist3 = dist1 + dist2;
    }

    // Function to display distances
    public void Display()
    {
        Console.WriteLine($"Distance 1: {dist1}");
        Console.WriteLine($"Distance 2: {dist2}");
        Console.WriteLine($"Sum (Distance 3): {dist3}");
    }
}

class Program
{
    static void Main()
    {
        Console.Write("Enter Distance 1: ");
        double d1 = double.Parse(Console.ReadLine());
        Console.Write("Enter Distance 2: ");
        double d2 = double.Parse(Console.ReadLine());

        Distance dist = new Distance(d1, d2);
        dist.AddDistances();

        Console.WriteLine("\n--- Distances ---");
        dist.Display();
    }
}
