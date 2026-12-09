#include<iostream>
#include<cmath>
using namespace std;
const double PI = acos(-1.0);
int main()
{
	int a[50][41]{ 0 }, i{ 0 }, j{ 0 };
	for (i = 0;i < 50;i++)
		for (j = 0;j < 20;j++)
			a[i][j] = 2;
	double x{ 0 };
	for (i = 0;i < 50;i++)
	{
		x = 2.0 * i * PI / 49;
		int y = round(sin(x) * 20);
		int end = 20 + y;
		if (y >= 0)
			for (int j = 20; j <= end; j++)
				a[i][j] = 1;
		else
			for (int j = end; j <= 20; j++)
				a[i][j] = 1;
	}
	const char* c[3]{ " ", "-", "=" };
	for(int i = 0; i < 50; i++)
	{	
		for (int j = 0; j < 41; j++)
			switch (a[i][j])
			{
			case 0:
				cout << ' ';
				break;

			case 1:
				cout << '-';
				break;

			case 2:
				cout << '=';
				break;
			}
		cout << endl;
	}
	system("pause");
	return 0;
}