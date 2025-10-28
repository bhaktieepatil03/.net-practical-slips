using System;

class MinMaxFromArray
{
    static void Main()
    {
        int[] numbers = { 23, 5, 87, 89, 12, 4, 98, -13 };

        int min = numbers[0];
        int max = numbers[0];

        foreach (int num in numbers)
        {
            if (num < min)
                min = num;
            if (num > max)
                max = num;
        }

        Console.WriteLine("Array elements: " + string.Join(", ", numbers));
        Console.WriteLine("Minimum value: " + min);
        Console.WriteLine("Maximum value: " + max);
    }
}