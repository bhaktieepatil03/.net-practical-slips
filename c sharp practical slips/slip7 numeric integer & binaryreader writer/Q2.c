using System;
using System.IO;

class BinaryDemo
{
    static void Main()
    {
        string filePath = "data.bin";

        // Writing data to a binary file
        using (BinaryWriter writer = new BinaryWriter(File.Open(filePath, FileMode.Create)))
        {
            writer.Write(101);            // Integer
            writer.Write("Alice");        // String
            writer.Write(98.5);           // Double
        }

        Console.WriteLine("Data written to file successfully.\n");

        // Reading data from a binary file
        using (BinaryReader reader = new BinaryReader(File.Open(filePath, FileMode.Open)))
        {
            int id = reader.ReadInt32();
            string name = reader.ReadString();
            double score = reader.ReadDouble();

            Console.WriteLine("Data read from file:");
            Console.WriteLine($"ID: {id}");
            Console.WriteLine($"Name: {name}");
            Console.WriteLine($"Score: {score}");
        }
    }
}
