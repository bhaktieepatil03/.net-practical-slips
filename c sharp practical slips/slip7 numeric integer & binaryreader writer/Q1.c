using System;

class Program
{
    static void Main()
    {
        try
        {
            Console.Write("Enter an integer (0 - 1000): ");
            int num = int.Parse(Console.ReadLine());

            if (num < 0 || num > 1000)
                throw new ArgumentOutOfRangeException("num", "Number must be between 0 and 1000.");

            Console.WriteLine($"You entered: {num}");
        }
        catch (FormatException)
        {
            Console.WriteLine("Invalid input! Please enter a numeric integer.");
        }
        catch (ArgumentOutOfRangeException ex)
        {
            Console.WriteLine("Error: " + ex.Message);
        }
    }
}
