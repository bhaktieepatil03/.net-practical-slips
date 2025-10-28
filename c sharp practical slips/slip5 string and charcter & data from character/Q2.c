using System;
using System.IO;

class ReadFileCharByChar
{
    static void Main()
    {
        Console.Write("Enter file path: ");
        string filePath = Console.ReadLine();

        if (!File.Exists(filePath))
        {
            Console.WriteLine("File does not exist!");
            return;
        }

        using (StreamReader reader = new StreamReader(filePath))
        {
            int ch;
            Console.WriteLine("\nFile Content:\n");

            while ((ch = reader.Read()) != -1) // Read returns -1 at end of file
            {
                Console.Write((char)ch); // Convert int to char
            }
        }
    }
}
