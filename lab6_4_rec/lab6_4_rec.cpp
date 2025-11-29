#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill_arr(int* arr, int size, int max, int min, int index);
void print(int* arr, int size, int index);
double multiple(int* arr, int size, int index);
double sum(int* arr, int sum);
double findFirstZero(int* arr, int size, int index);
double findLastZero(int* arr, int index);
double calc(int* arr, int current_index, int end_index);
void sort(int* a, int size);
void sort_pass(int* a, int j, int end_index);

int main()
{
	srand(time(NULL));

	int n;
	cout << "n = "; cin >> n;


	int* arr = new int[2 * n];
	
	fill_arr(arr, 2 * n, n, -n, 0);

	cout << "basic array:" << endl;
	print(arr, 2 * n, 0);
	cout << endl;
	cout << endl;

    cout << "condition 1.1 = " << multiple(arr, 2 * n, 0) << endl;
    cout << "condition 1.2 = " << sum(arr, 2 * n) << endl;

    cout << "modify array:" << endl;
    sort(arr, 2 * n);

    print(arr, 2 * n, 0);


	delete[] arr;
	return 0;
}

void sort_pass(int* a, int j, int end_index)
{
    if (j >= end_index - 1)
    {
        return;
    }

    bool need_swap = false;

    if (a[j] < 0 && a[j + 1] >= 0) {
        need_swap = true;
    }

    else if (a[j] >= 0 && a[j + 1] >= 0 && a[j] > a[j + 1]) {
        need_swap = true;
    }

    else if (a[j] < 0 && a[j + 1] < 0 && a[j] < a[j + 1]) {
        need_swap = true;
    }

    if (need_swap)
    {
        int tmp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = tmp;
    }

    sort_pass(a, j + 1, end_index);
}

void sort(int* a, int size)
{
    if (size <= 1)
    {
        return;
    }


    sort_pass(a, 0, size);

    sort(a, size - 1);
}

double findFirstZero(int* arr, int size, int index)
{

    if (index >= size)
        return -1;


    if (arr[index] == 0)
        return index;

    return findFirstZero(arr, size, index + 1);
}


double findLastZero(int* arr, int index)
{

    if (index < 0)
        return -1;


    if (arr[index] == 0)
        return index;


    return findLastZero(arr, index - 1);
}

double calc(int* arr, int current_index, int end_index)
{
    if (current_index >= end_index)
        return 0;


    return arr[current_index] + calc(arr, current_index + 1, end_index);
}


double sum(int* arr, int size)
{

    double firstIndex = findFirstZero(arr, size, 0);

    double lastIndex = findLastZero(arr, size - 1);


    if (firstIndex == -1 || lastIndex == -1)
    {
        cout << "array has not zeros" << endl;
        return 0;
    }

    if (firstIndex >= lastIndex - 1) // між ними немає елементів
    {
        return 0;
    }

    return calc(arr, firstIndex + 1, lastIndex);
}

double multiple(int* arr, int size, int index)
{
	if (index >= size)
	{
		return 1;
	}
	
    double last = multiple(arr, size, index + 1);

	if (index % 2 == 0)
	{
		return arr[index] * last;
	}
    
    return last;
}

void print(int* arr, int size, int index)
{
	if (index < size)
	{
		cout << setw(5) << arr[index];
		print(arr, size, index + 1);
	}
}

void fill_arr(int* arr, int size, int max, int min, int index)
{
	int range = max - min + 1;
	if (index < size)
	{
		arr[index] = min + (rand() % range);
		fill_arr(arr, size, max, min, index + 1);
	}
}