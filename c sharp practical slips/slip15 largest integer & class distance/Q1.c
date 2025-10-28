using System;

class SecondLargest
{
    static void Main()
    {
        int[] arr = { 10, 45, 22, 78, 34, 90, 56 };
        int first = int.MinValue, second = int.MinValue;

        foreach (int num in arr)
        {
            if (num > first)
            {
                second = first;
                first = num;
            }
            else if (num > second && num < first)
                second = num;
        }

        Console.WriteLine("Array: " + string.Join(", ", arr));
        Console.WriteLine("Second Largest: " + second);
    }
}
