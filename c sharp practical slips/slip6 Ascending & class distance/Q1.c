using System;

class SortArray
{
    static void Main()
    {
        int[] arr = { 45, 12, 78, 5, 34 };

        Console.WriteLine("Original Array: " + string.Join(", ", arr));

        // Ascending Order
        Array.Sort(arr);
        Console.WriteLine("Ascending Order: " + string.Join(", ", arr));

        // Descending Order
        Array.Reverse(arr);
        Console.WriteLine("Descending Order: " + string.Join(", ", arr));
    }
}
