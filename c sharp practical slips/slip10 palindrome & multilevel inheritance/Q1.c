using System;

class PalindromeCheck
{
    static void Main()
    {
        Console.WriteLine("Enter a string: ");
        string input = Console.ReadLine();

        // Remove spaces and punctuation, and convert to lowercase
        string cleanedInput = input.Replace(" ", "").ToLower();

        // Convert to character array and reverse it
        char[] charArray = cleanedInput.ToCharArray();
        Array.Reverse(charArray);
        string reversed = new string(charArray);

        // Compare cleaned input with the reversed version
        if (cleanedInput == reversed)
            Console.WriteLine($"\"{input}\" is a palindrome.");
        else
            Console.WriteLine($"\"{input}\" is not a palindrome.");
    }
}