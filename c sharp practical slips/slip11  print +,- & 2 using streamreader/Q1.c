using System;

class Program
{
    static void Main()
    {
        // Accept two numbers from user
        Console.Write("Enter first number: ");
        double num1 = double.Parse(Console.ReadLine());

        Console.Write("Enter second number: ");
        double num2 = double.Parse(Console.ReadLine());

        // Perform arithmetic operations
        double sum = num1 + num2;
        double difference = num1 - num2;
        double product = num1 * num2;
        double quotient = 0;

        // Check for division by zero
        if (num2 != 0)
            quotient = num1 / num2;
        else
            Console.WriteLine("Division by zero is not allowed.");

        // Display results
        Console.WriteLine($"\nResults:");
        Console.WriteLine($"{num1} + {num2} = {sum}");
        Console.WriteLine($"{num1} - {num2} = {difference}");
        Console.WriteLine($"{num1} * {num2} = {product}");
        if (num2 != 0)
            Console.WriteLine($"{num1} / {num2} = {quotient}");
    }
}
