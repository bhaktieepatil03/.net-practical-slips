using System;
using System.IO;

class CompareFiles
{
    static void Main()
    {
        Console.Write("Enter first file path: ");
        string f1 = Console.ReadLine();
        Console.Write("Enter second file path: ");
        string f2 = Console.ReadLine();

        if (!File.Exists(f1) || !File.Exists(f2))
        {
            Console.WriteLine("File not found!");
            return;
        }

        using (StreamReader r1 = new StreamReader(f1))
        using (StreamReader r2 = new StreamReader(f2))
        {
            string l1, l2;
            bool same = true;

            while ((l1 = r1.ReadLine()) != null && (l2 = r2.ReadLine()) != null)
                if (l1 != l2) { same = false; break; }

            if (l1 != null || r2.ReadLine() != null) same = false;

            Console.WriteLine(same ? "Files are identical." : "Files are different.");
        }
    }
}
