//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	int k;
//	cout << "Введите количество грибов: ";
//	cin >> k;
//	if(k < 0) cout << "Невозможно собрать грибы в отрицательном количестве!\n";
//	
//	int des = k % 10;
//	int sto = k % 100;
//	cout << "Вы нашли " << k << " ";
//	if (sto >= 11 && sto <= 14) {
//		cout << "грибов.\n";
//	
//	}
//	switch (des)
//	{
//	case 1:
//		cout << "гриб.\n";      
//		break;
//	case (2, 3, 4):
//		cout << "гриба.\n";     
//		break;
//	default:
//		cout << "грибов.\n";    
//		break;
//	}
//	cout << endl;
//	return 0;
//}


//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	int t, s;
//	cout << "Введите код города: " ;
//	cin >> s;
//	cout << "Введите время разговора: " ;
//	cin >> t;
//
//	switch (s)
//	{
//	case 423:
//		cout << "Стоимость разговора: " << 2.2 * t ;
//		break;
//	case 95:
//		cout << "Стоимость разговора: " << 1.0 * t ;
//		break;
//	case 815:
//		cout << "Стоимость разговора: " << 1.0 * t ;
//		break;
//	case 846:
//		cout << "Стоимость разговора: " << 1.4 * t ;
//		break;
//	}
//	cout << endl;
//	return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	int k;
//	cout << "Введите цифру: " ;
//	cin >> k;
//
//	switch (k)
//	{
//	case 1:
//		cout << "I";
//		break;
//	case 2:
//		cout << "II";
//		break;
//	case 3:
//		cout << "III";
//		break;
//	case 4:
//		cout << "IV";
//		break;
//	case 5:
//		cout << "V";
//		break;
//	case 6:
//		cout << "VI";
//		break;
//	case 7:
//		cout << "VII";
//		break;
//	case 8:
//		cout << "VIII";
//		break;
//	case 9:
//		cout << "IX";
//		break;
//	case 10:
//		cout << "X";
//		break;
//	default:
//		cout << "Неверное число:";
//		break;
//
//	
//	}
//	cout << endl;
//	return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	int m;
//	cout << "Введите номер месяца: " ;
//	cin >> m;
//	switch (m)
//	{
//	case 1:
//	case 2:
//	case 3:
//		cout << "Первый квартал" << '\n' << "Первое полугодие";
//		break;
//	case 4:
//	case 5:
//	case 6:
//		cout << "Второй квартал" << '\n' << "Первое полугодие";
//		break;
//	case 7:
//	case 8:
//	case 9:
//		cout << "Третий квартал" << '\n' << "Второе полугодие";
//		break;
//	case 10:
//	case 11:
//	case 12:
//		cout << "Четвёртый квартал" << '\n' << "Второе полугодие";
//		break;
//
//	}
//	cout << endl;
//	return 0;
//
//}


//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	double a;
//	char x;
//	cout << "Введите число: ";
//	cin >> a;
//	while (true)
//	{
//		cout << "\nВведите номер действия:\n";
//		cout << "1 - возвести в квадрат\n";
//		cout << "2 - извлечь квадратный корень\n";
//		cout << "3 - вычислить синус\n";
//		cout << "4 - вычислить косинус\n";
//		cout << "# - выход\n";
//		cout << "Ваш выбор: ";
//		cin >> x;
//		switch (x)
//
//		{
//		case '1':
//			cout << a * a;
//			break;
//		case '2':
//			cout << sqrt(a);
//			break;
//		case '3':
//			cout << sin(a);
//			break;
//		case '4':
//			cout << cos(a);
//			break;
//		case '#':
//			cout << "Выход из программы.\n"; return 0;
//		default:
//			cout << "Неверный номер";
//			break;
//
//
//		}
//	}		
//	cout << endl;
//	return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//    system("chcp 1251");
//    double x, y;
//    char choice;
//    cout << "Введите первое число: ";
//    cin >> x;
//    cout << "Введите второе число: ";
//    cin >> y;
//    while (true)
//    {
//        cout << "\nВведите номер действия:\n";
//        cout << "1 - Сложение\n";
//        cout << "2 - Вычитание\n";
//        cout << "3 - Умножение\n";
//        cout << "4 - Деление\n";
//        cout << "5 - Остаток от деления\n";
//        cout << "# - выход\n";
//        cout << "Ваш выбор: ";
//        cin >> choice;
//        switch (choice)
//        {
//        case '1':
//            cout << "Результат: " << x + y << endl; break;
//        case '2':
//            cout << "Результат: " << x - y << endl; break;
//        case '3':
//            cout << "Результат: " << x * y << endl;  break;
//        case '4':
//            cout << "Результат: " << x / y << endl; break;
//        case '5':
//            cout << "Результат: " << (int)x % (int)y << endl; break;
//        case '#':
//            cout << "Выход из программы.\n"; return 0;
//        default:
//            cout << "Неверный ввод!\n";
//        }
//    }
//    	cout << endl;
//		return 0;
//}