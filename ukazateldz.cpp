//#include <iostream>
//using namespace std;
//
//int main()
//{
//    system("chcp 1251");
//    char str[] = "Привет!";
//    char* p = str;
//
//    cout << p << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//
//int main()
//{
//	system("chcp 1251");
//	int str[5];
//	int* p = str;
//
//	srand(time(0));
//
//	for (int i = 0; i < 5; i++)
//	{
//		str[i] = rand() % 100;
//	}
//
//	cout << "Массив: ";
//
//	for (int i = 0; i < 5; i++)
//	{
//		cout << str[i] << " ";
//	}
//	cout << "\nТретий элемент: " << *(p + 2) << '\n';
//	cout << "Четвёртый элемент: " << *(p + 3);
//	
// return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    system("chcp 1251");
//    int str[5] = { 40, 10, 30, 20, 50 };
//    int* p[5];
//
//    for (int i = 0; i < 5; i++)
//    {
//        p[i] = &str[i];
//    }
//
//    for (int i = 0; i < 4; i++)
//    {
//        for (int j = 0; j < 4 - i; j++)
//        {
//            if (*p[j] > *p[j + 1])
//            {
//                int* temp = p[j];
//                p[j] = p[j + 1];
//                p[j + 1] = temp;
//            }
//        }
//    }
//
//    cout << "Числа в порядке возрастания:\n";
//    for (int i = 0; i < 5; i++)
//    {
//        cout << *p[i] << " ";
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	system("chcp 1251");
//	int a, b, c;
//	int& p1 = a;
//	int& p2 = b;
//	int& p3 = c;
//
//
//	cout << "Введите первый элемент: ";
//	cin >> p1;
//
//	cout << "\nВведите второй элемент: ";
//	cin >> p2;
//
//	cout << "Удвоенная разность квадратов первых двух элементов = ";
//	p3 = 2 * (p1 * p1 - p2 * p2);
//	cout << p3 << endl;
//
//	return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//	system("chcp 1251");
//	int a , b;
//
//	cout << "Введите первый элемент: ";
//	cin >> a;
//
//	cout << "\nВведите второй элемент: ";
//	cin >> b;
//
//	int* p1 = &a;
//	int& p2 = b;
//
//	*p1 = *p1 * 2;
//	p2 = p2 * 2;
//
//	cout << "\nПервый удвоенный элемент: " << *p1;
//	cout << "\nВторой удвоенный элемент: " << p2;
//
//	return 0;
//}


//#include <iostream>
//#include <cstring>
//using namespace std;
//
//int main()
//{
//	system("chcp 1251");
//	const int s = 5;
//    const char* str[s][2] =
//    {
//       {"Какой оператор берет адрес переменной?", "&"},
//       {"Какой оператор разыменовывает указатель?", "*"},
//       {"Как называется пустой указатель в C++?", "nullptr"},
//       {"Какой оператор выделяет память динамически?", "new"},
//       {"Какой оператор освобождает память?", "delete"}
//    };
//    int correct = 0;
//    for (int i = 0; i < s; i++)
//    {
//        cout << "Вопрос: " << str[i][0] << endl;
//
//        string ans;
//        cout << "Введите ответ: ";
//        cin >> ans;
//
//        if (ans == str[i][1])
//        {
//            correct++;
//        }
//    }
//    cout << "Правильных ответов: " << correct << " из " << s;
//
//    return 0;
//}


#include <iostream>
using namespace std;

int main()
{
    system("chcp 1251");
    int* str = new int[12];

    for (int i = 0; i < 12; i++)
    {
        str[i] = i + 1;
    }

    cout << "До обмена:\n";
    for (int i = 0; i < 12; i++)
    {
        cout << str[i] << " ";
    }

    for (int i = 0; i < 12; i += 2)
    {
        int temp = str[i];
        str[i] = str[i + 1];
        str[i + 1] = temp;
    }

    cout << "\nПосле обмена:\n";
    for (int i = 0; i < 12; i++)
    {
        cout << str[i] << " ";
    }

    delete[] str;

    return 0;
}