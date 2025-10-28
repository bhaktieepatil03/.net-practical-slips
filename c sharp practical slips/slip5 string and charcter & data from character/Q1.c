using System;

class Program
{
    // Function to count occurrences of a character in a string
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

        Console.Write("Enter a character to find: ");
        char ch = Console.ReadLine()[0]; // Take first character

        int occurrences = CountChar(input, ch);
        Console.WriteLine($"The character '{ch}' occurs {occurrences} time(s) in the string.");
    }
}
