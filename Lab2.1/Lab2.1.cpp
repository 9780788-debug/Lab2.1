int main()
{
	//Task 1
	int arr[8];

	for (int i = 0; i < 8; i++)
	{
		if (i % 2 == 0)
		{
			arr[i] = 2 * i - 44;
		}
		else
		{
			arr[i] = i - 3;
		}
	}

	int size = 8;
	for (int i = 0; i < size - 1; i++) {
		for (int k = 0; k < size - i - 1; k++) {
			if (arr[k] > arr[k + 1]) {
				int temp = arr[k];
				arr[k] = arr[k + 1];
				arr[k + 1] = temp;
			}
		}
	}

	//Task 2
	int arr1[10];
	int arr2[10];
	int arr3[10];

	for (int i = 0; i < 10; i++)
	{
		arr1[i] = 2 * i + 40;
	}
	for (int i = 0; i < 10; i++)
	{
		arr2[i] = 52 - 2 * i;
	}
	int k = 0;
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 10; j++)
		{
			if (arr1[i] == arr2[j])
			{
				arr3[k] = arr1[i];

				k++;
				break;
			}
		}
	}
		int MaxEl = arr3[k - 1];
	
		//Task 3

		int arr4[4][5] = { {23, 4, -2, 8, 9},
						  {1, 2, 3, 4, 5},
						  {-6, -69, 6, 5, 3},
						  {11, -22, 33, -44, 66} };
		int ProdArr[4];
		for (int i = 0; i < 4; i++)
		{
			int RowProduct = 1;
			for (int j = 0; j < 5; j++)
			{
				if (arr4[i][j] > 0)
				{
				RowProduct = RowProduct * arr4[i][j];
				}
			}
			ProdArr[i] = RowProduct;
		}


return 0;
}