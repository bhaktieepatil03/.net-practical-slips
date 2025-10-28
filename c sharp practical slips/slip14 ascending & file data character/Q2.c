using System;
using System.IO;

class Program
{
    static void Main()
    {
        string filePath = "sample.txt"; // File to read

        // Check if file exists
        if (!File.Exists(filePath))
        {
            Console.WriteLine("File not found!");
            return;
        }

        Console.WriteLine("File contents (character by character):");

        // Open the file using StreamReader
        using (StreamReader sr = new StreamReader(filePath))
        {
            int ch;
            while ((ch = sr.Read()) != -1) // Read returns -1 at end of file
            {
                Console.Write((char)ch);
            }
        }

        Console.WriteLine("\n\nEnd of file reached.");
    }
}
