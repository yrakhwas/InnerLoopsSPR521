//#include <iostream>
//using namespace std;
//
//
//int main()
//{
//
//	//int N = 10; //count of rows or columns
//	//for (int i = 0; i < N; i++)
//	//{
//	//	for (int j = 0; j < N; j++)
//	//	{
//	//		/*if (i == j)
//	//		{
//	//			cout << " + ";
//	//		}
//	//		else
//	//		{
//	//			cout << " # ";
//	//		}*/
//	//		if (i + j <= N - 1)
//	//		{
//	//			cout << " + ";
//	//		}
//	//		else
//	//		{
//	//			cout << " = ";
//	//		}
//	//	}
//	//	cout << endl;
//	//}
//	for (int i = 0; i < 222; i++)
//	{
//		cout << " i = " << i << endl;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		for (int j = 0; j < 10; j++)
//		{
//			if (i >= j && i + j >= 9)
//			{
//				cout << "|===|";
//			}
//			else
//			{
//				cout << "     ";
//			}
//		}
//		cout << endl;
//	}
//	for (int i = 0; i < 7; i++)
//	{
//		for (int j = 0; j < 10; j++)
//		{
//			cout << "|###|";
//		}
//		cout << endl;
//	}	
//	cout << "Hello world";
//	/*for (int i = 0; i < 10; i++)
//	{
//		for (int j = 0; j < 10; j++)
//		{
//			cout << i << " * " << j << " = " << i * j << "\n";
//		}
//		cout << endl;
//	}*/
//}
#include <iostream>
using namespace std;

int main() {


    cout << "Hello to you!!!" << endl;
    int n;
    cout << "Введіть розмір фігури: ";
    cin >> n;

    int choice;
    cout << "Меню фігур:\n";
    cout << "1 - фігура а\n";
    cout << "2 - фігура б\n";
    cout << "3 - фігура в\n";
    cout << "4 - фігура г\n";
    cout << "5 - фігура д\n";
    cout << "6 - фігура е\n";
    cout << "7 - фігура ж\n";
    cout << "8 - фігура з\n";
    cout << "9 - фігура и\n";
    cout << "10 - фігура к\n";
    cout << "Ваш вибір: ";
    cin >> choice;

    switch (choice) {
    case 1:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j <= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 2:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j >= n - i - 1) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 3:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j <= n - i - 1) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 4:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j >= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 5:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j || i + j == n - 1) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 6:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j || i + j == n - 1) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 7:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j >= n / 2) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 8:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j <= n / 2) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 9:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j <= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    case 10:
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j >= i) cout << "*";
                else cout << " ";
            }
            cout << endl;
        }
        break;

    default:
        cout << "Невірний вибір\n";
    }

    return 0;
}
