// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 15
// Experiment Name: Binary Search Algorithm

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

int main()
{
    // arr = array
    // n = element সংখ্যা
    // key = যে element খুঁজতে হবে
    int arr[100], n, key;

    // low = প্রথম index
    // high = শেষ index
    // mid = মাঝের index
    // i = loop variable
    int low, high, mid, i;

    // Array-এর element সংখ্যা input নেওয়া
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Sorted Array input নেওয়া
    printf("Enter sorted array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Search Key input নেওয়া
    printf("Enter element to search: ");
    scanf("%d", &key);

    // প্রথম index
    low = 0;

    // শেষ index
    high = n - 1;

    // যতক্ষণ Search Range বৈধ থাকবে
    while (low <= high)
    {
        // মাঝের index বের করা হচ্ছে
        mid = (low + high) / 2;

        // যদি মাঝের element-ই key হয়
        if (arr[mid] == key)
        {
            printf("Element found at position %d", mid + 1);

            // Search শেষ
            break;
        }

        // যদি key মাঝের element থেকে ছোট হয়
        else if (key < arr[mid])
        {
            // বাম অংশে Search করা হবে
            high = mid - 1;
        }

        // যদি key মাঝের element থেকে বড় হয়
        else
        {
            // ডান অংশে Search করা হবে
            low = mid + 1;
        }
    }

    // Element না পাওয়া গেলে
    if (low > high)
    {
        printf("Element not found");
    }

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}