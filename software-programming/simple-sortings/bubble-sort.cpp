#include <iostream>
using namespace std;

void bubbleSort(int arr[], int size)
{
	// There will be n - 1 passes
	for (int pass = 1; pass < size; pass++)
	{
		// For each pass, compare two adjacent elements
		cout << "Pass #" << pass << endl;
		for (int i = 0; i < (size - pass); i++)
		{
			// If adjacent elements are out of order, swap them
			cout << "Comparing (" << i << ", " << i + 1 << ")" << endl;
			if (arr[i] > arr[i + 1])
			{
				cout << "Swap" << endl;
				int temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
			}
		}
	}
}

void bubbleSortImproved(int arr[], int size)
{
	// There will be n - 1 passes
	bool sorted;
	for (int pass = 1; (pass < size) && !sorted; pass++)
	{
		// Assume array is already sorted (best case)
		sorted = true;
		
		// For each pass, compare two adjacent elements
		cout << "Pass #" << pass << endl;
		for (int i = 0; i < (size - pass); i++)
		{
			// If adjacent elements are out of order, swap them
			cout << "Comparing (" << i << ", " << i + 1 << ")" << endl;
			if (arr[i] > arr[i + 1])
			{
				cout << "Swap" << endl;
				int temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
				// Since original array is not already sorted, continue to next pass
				sorted = false;
			}
		}
	}
}

int main()
{
	int size;
	
	do
	{
		cout << "Enter an array size: " ;
		cin >> size;
		
		if (size <= 0)
			cout << "Enter a valid size!" << endl << endl;
	}
	while (size <= 0);
	
	int *arr = new int [size];
	int *arr2 = new int [size];
	for (int i = 0; i < size; i++)
	{
		cout << "Enter element #" << i << ": ";
		cin >> *(arr + i);
		*(arr2 + i) = *(arr + i);
	}
	cout << endl;
	
	cout << "NORMAL SORT: " << endl;
	bubbleSort(arr, size);
	cout << endl;
	cout << "IMPROVED SORT: " << endl;
	bubbleSortImproved(arr2, size);
	
	cout << endl;
	cout << "Ascending array: ";
	for (int i = 0; i < size; i++)
	{
		cout << *(arr2 + i) << " ";
	}
	cout << endl << endl;
	
	system("pause");
	return 0;
}