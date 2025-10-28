using System;

class Program
{
    // User-defined function to count occurrences of a character
    static int CountChar(string str, char ch)
    {
        int count = 0;
        foreach (char c in str)
        {
            if (c == ch)
                count++;
        }
        return count;
    }

    static void Main()
    {
        Console.Write("Enter a string: ");
        string input = Console.ReadLine();

        Console.Write("Enter a character to count: ");
        char ch = Console.ReadLine()[0]; // Take the first character

        int occurrences = CountChar(input, ch);
        Console.WriteLine($"The character '{ch}' occurs {occurrences} time(s) in the string.");
    }
}
