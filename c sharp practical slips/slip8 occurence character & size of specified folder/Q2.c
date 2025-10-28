using System;
using System.IO;

class FolderSize
{
    // Function to calculate folder size recursively
    static long GetFolderSize(string folderPath)
    {
        long size = 0;

        // Add file sizes
        string[] files = Directory.GetFiles(folderPath);
        foreach (string file in files)
        {
            FileInfo fi = new FileInfo(file);
            size += fi.Length;
        }

        // Recursively add subfolder sizes
        string[] subDirs = Directory.GetDirectories(folderPath);
        foreach (string dir in subDirs)
        {
            size += GetFolderSize(dir);
        }

        return size;
    }

    static void Main()
    {
        Console.Write("Enter folder path: ");
        string folderPath = Console.ReadLine();

        if (!Directory.Exists(folderPath))
        {
            Console.WriteLine("Folder does not exist!");
            return;
        }

        long folderSize = GetFolderSize(folderPath);
        Console.WriteLine($"Total size of folder (including subfolders): {folderSize} bytes");
    }
}
