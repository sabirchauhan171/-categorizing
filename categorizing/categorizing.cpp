#include <iostream>
using namespace std;

void displayArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void selection_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int pos = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[pos])
            {
                pos = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[pos];
        arr[pos] = temp;
    }
}

void mergeArrays(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int Left[100], Right[100];

    for (int i = 0; i < n1; i++)
        Left[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        Right[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2)
    {
        if (Left[i] <= Right[j])
        {
            arr[k++] = Left[i++];
        }
        else
        {
            arr[k++] = Right[j++];
        }
    }
    while (i < n1)
        arr[k++] = Left[i++];
    while (j < n2)
        arr[k++] = Right[j++];
}

void merge_sort(int arr[], int left, int right)
{
    if (left < right)
    {
        int mid = (left + right) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid + 1, right);
        mergeArrays(arr, left, mid, right);
    }
}

int seqSearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int binSearch(int arr[], int n, int key)
{
    int l = 0, r = n - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Input " << n << " values: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int choice, key;
    do
    {
        cout << "\n----- MENU -----\n";
        cout << "1. Selection Sort\n";
        cout << "2. Merge Sort\n";
        cout << "3. Sequential Search\n";
        cout << "4. Binary Search\n";
        cout << "5. Show Array\n";
        cout << "0. Exit Program\n";
        cout << "Enter option: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            selection_sort(arr, n);
            cout << "After Selection Sort: ";
            displayArray(arr, n);
            break;

        case 2:
            merge_sort(arr, 0, n - 1);
            cout << "After Merge Sort: ";
            displayArray(arr, n);
            break;

        case 3:
            cout << "Enter element to find: ";
            cin >> key;
            {
                int idx = seqSearch(arr, n, key);
                if (idx != -1)
                    cout << "Found at index " << idx << endl;
                else
                    cout << "Not present in array.\n";
            }
            break;

        case 4:
            cout << "Enter element to find: ";
            cin >> key;
            {
                int idx = binSearch(arr, n, key);
                if (idx != -1)
                    cout << "Found at index " << idx << endl;
                else
                    cout << "Not present in array.\n";
            }
            break;

        case 5:
            cout << "Array elements: ";
            displayArray(arr, n);
            break;

        case 0:
            cout << "Program terminated.\n";
            break;

        default:
            cout << "Invalid input, try again.\n";
        }
    } while (choice != 0);

    return 0;
}
