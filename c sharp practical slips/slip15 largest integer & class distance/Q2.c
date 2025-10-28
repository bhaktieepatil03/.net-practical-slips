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

    // Function to add distances and store in dist3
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
        // Input distances from user
        Console.Write("Enter first distance: ");
        double d1 = double.Parse(Console.ReadLine());

        Console.Write("Enter second distance: ");
        double d2 = double.Parse(Console.ReadLine());

        // Create Distance object
        Distance distance = new Distance(d1, d2);

        // Add distances and display result
        distance.AddDistances();
        Console.WriteLine("\n--- Distances ---");
        distance.Display();
    }
}
