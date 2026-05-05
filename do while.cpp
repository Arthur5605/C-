//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    double x, sum = 0;
//    int count = 0;
//
//    cout << "Введите числа (0 - конец): ";
//
//    cin >> x;
//    while (x != 0) {
//        if (x > 0) {
//            sum += x;
//            count++;
//        }
//        cin >> x;
//    }
//
//    if (count > 0)
//        cout << "Сумма = " << sum << endl
//        << "Среднее = " << sum / count;
//    else
//        cout << "Нет чисел";
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int x;
//    cout << "Введите числа (0 - конец): ";
//    cin >> x;
//
//    int max = x;
//    int min = x;
//
//    while (x != 0) {
//        if (x > max) max = x;
//        if (x < min) min = x;
//        cin >> x;
//    }
//
//    cout << "Max = " << max << endl;
//    cout << "Min = " << min;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int a, b, c;
//    int count = 0;
//    cout << "Введите числа (0 - конец): ";
//
//    cin >> a;
//    cin >> b;
//    cin >> c;
//
//    while (c != 0) {
//        if (b > a && b > c)
//            count++;
//
//        a = b;
//        b = c;
//        cin >> c;
//    }
//
//    cout << "Локальных максимумов: " << count;
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//    double x;
//    const double eps = 0.001;
//
//    cout << "Введите x: ";
//    cin >> x;
//
//    double sum = 1;     
//    double term = 1;    
//    int i = 1;
//
//    while (fabs(term) >= eps) {
//        term = term * x * x / ((2 * i - 1) * (2 * i));
//        sum += term;
//        i++;
//    }
//
//    cout << "ch(x) = " << sum;
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main() 
//{
//    system("chcp 1251");
//    int a, b;
//    cout << "Введите числа: ";
//    cin >> a >> b;
//
//    while (a != b) {
//        if (a > b)
//            a = a - b;
//        else
//            b = b - a;
//    }
//
//    cout << "НОД = " << a;
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main() 
//{
//    system("chcp 1251");
//    int a, b;
//    cout << "Введите числа: ";
//    cin >> a >> b;
//
//    for (int i = a; i <= b; i++) {
//        if (i < 2) continue;
//
//        bool prime = true;
//
//        for (int j = 2; j < i; j++) {
//            if (i % j == 0) {
//                prime = false;
//                break;
//            }
//        }
//
//        if (prime)
//            cout << i << " ";
//    }
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//    system("chcp 1251");
//	double x, y;
//    int day = 1;
//
//    cin >> x >> y;
//
//    while (x < y) {
//        x *= 1.1;
//        day++;
//    }
//
//    cout << "День: " << day;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int A, B;
//
//    cout << "Введите число A (начальное): ";
//    cin >> A;
//
//    cout << "Введите число B (конечное, меньше A): ";
//    cin >> B;
//
//    cout << "\nПоследовательность команд:\n";
//
//    while (A > B) {
//        if (A % 2 == 0 && A / 2 >= B) {
//            A /= 2;
//            cout << ":2 (делим на 2) -> " << A << endl;
//        }
//        else {
//            A -= 1;
//            cout << "-1 (вычетаем 1) -> " << A << endl;
//        }
//    }
//
//    cout << "\nГотово! Получили число B = " << B << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//
//// функция f(x) = tg(x) - x
//double f(double x) {
//    return tan(x) - x;
//}
//
//int main() 
//{
//    system("chcp 1251");
//    double a = 0.1;
//    double b = 5;
//    double eps;
//
//    cout << "Решаем уравнение tg(x) - x = 0\n";
//    cout << "Введите точность (например 0.001): ";
//    cin >> eps;
//
//    double c;
//
//    while (b - a > eps) {
//        c = (a + b) / 2;
//
//        if (f(a) * f(c) <= 0)
//            b = c;
//        else
//            a = c;
//    }
//
//    double result = (a + b) / 2;
//
//    cout << "\nПриближённый корень: " << result << endl;
//    cout << "Проверка f(x): " << f(result) << endl;
//
//    return 0;
//}