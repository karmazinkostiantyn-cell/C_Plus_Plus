#include <iostream>
#include <time.h> //or ctime?

using namespace std;

void main()
{
	srand(time(0));

	int n, m, min = 1, max = 10;
	cin >> n >> m;

	//----True 2D dynamic array----
	int **Ap = new int*[n]; //array of pointers
	int *A = new int[n * m]; //array of variables

	for (int i = 0; i < n; i++)
		Ap[i] = A + i*m; //assigning pointers

	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			Ap[i][j] = rand()%(max - min + 1) + min; //assigning variables

	//-----------------------------
	
	for (int j = 0; j < m; j++)
	{
		int dob = 1;
		for (int i = 0; i < n; i++)
			dob *= Ap[i][j];
		if (j == 0 || dob < min)
			min = dob;
	}

	//cout
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
			cout << Ap[i][j] << "  ";
		cout << endl;
	}

	cout << "Min dob = " << min;
		
	delete[]A;
	delete[]Ap;
	cout << endl;
	system("pause");
}