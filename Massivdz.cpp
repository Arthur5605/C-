//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n, a[100];
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] < 0) {
//            cout << "Первый отрицательный: " << a[i] << endl;
//            break; 
//        }
//    }
//
//    for (int i = n - 1; i >= 0; i--) {
//        if (a[i] > 0) {
//            cout << "Последний положительный: " << a[i] << endl;
//            break;
//        }
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n, a[100], x, count = 0;
//
//    cout << "Введите колличество элементов: ";
//    cin >> n;
//    cout << "Введите элементы: " << '\n';
//    for (int i = 0; i < n; i++) cin >> a[i];
//
//    cout << "Введите число: ";
//    cin >> x;
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] < x) count++;
//    }
//
//    cout << "Количество: " << count;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n, a[100];
//    cout << "Введите колличество элементов: ";
//    cin >> n;
//
//    cout << "Введите элементы: " << '\n';
//    for (int i = 0; i < n; i++) cin >> a[i];
//
//    int countUn = 0;
//
//    for (int i = 0; i < n; i++) {
//        int count = 0;
//
//        for (int j = 0; j < n; j++) {
//            if (a[i] == a[j]) count++;
//        }
//
//        if (count == 1) countUn++;
//    }
//
//    cout << "Уникальных: " << countUn;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int temp[7];
//    int sum = 0;
//
//    string days[7] = {
//        "Понедельник",
//        "Вторник",
//        "Среда",
//        "Четверг",
//        "Пятница",
//        "Суббота",
//        "Воскресенье"
//    };
//
//    cout << "Введите темрературу:" << '\n';
//    for (int i = 0; i < 7; i++) {
//        
//        cout << days[i] << " -> ";
//        cin >> temp[i];
//        sum += temp[i];
//    }
//
//    double avg = sum / 7.0;
//
//    cout << "Средняя температура за неделю: " << avg;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n, a[100], x, count = 0;
//    
//    cout << "Введите колличество элементов: ";
//    cin >> n;
//    cout << "Введите элементы: " << '\n';
//    for (int i = 0; i < n; i++) 
//        cin >> a[i];
//
//    cout << "Введите число для проверки: ";
//    cin >> x;
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] == x) count++;
//    }
//
//    if (count > 0)
//        cout << "Есть, количество: " << count;
//    else
//        cout << "Нет";
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n, a[100];
//
//    cout << "Введите колличество элементов: ";
//    cin >> n;
//
//    cout << "Введите элементы: " << '\n';
//    for (int i = 0; i < n; i++) 
//        cin >> a[i];
//
//    bool c = true;
//
//    for (int i = 0; i < n - 1 ; i++) {
//        if (a[i] >= a[i + 1]) {
//            c = false;
//            break;
//        }
//    }
//
//    if (c)
//        cout << "Возрастает";
//    else
//        cout << "Не возрастает";
//
//    return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n;
//    cout << "Введите количество элементов: ";
//    cin >> n;
//
//    int a[100];
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = 0; i < n - 1; i++) {
//        int maxIndex = i;
//
//        for (int j = i + 1; j < n; j++) {
//            if (abs(a[j]) > abs(a[maxIndex])) {
//                maxIndex = j;
//            }
//        }
//
//        swap(a[i], a[maxIndex]);
//    }
//
//    cout << "Отсортированный массив:\n";
//    for (int i = 0; i < n; i++) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}


//#include <iostream>
//#include <cmath>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n;
//    cout << "Введите количество элементов: ";
//    cin >> n;
//
//    int a[100];
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n - i - 1; j++) {
//            if (abs(a[j]) < abs(a[j + 1])) {
//                swap(a[j], a[j + 1]);
//            }
//        }
//    }
//
//    cout << "Отсортированный массив:\n";
//    for (int i = 0; i < n; i++) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n;
//    cout << "Введите количество учеников: ";
//    cin >> n;
//
//    int a[100];
//    int sum = 0;
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//        sum += a[i];
//    }
//
//    double avg = (double)sum / n;
//
//    int count = 0;
//    for (int i = 0; i < n; i++) {
//        if (a[i] > avg) count++;
//    }
//
//    cout << "Средний рост: " << avg << endl;
//    cout << "Выше среднего: " << count;
//
//    return 0;
//}

//#include <iostream>
//#include <cstdlib>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n = 10;
//    int a[100];
//
//    srand(time(0));
//
//    for (int i = 0; i < n; i++) {
//        a[i] = rand() % 100;
//        cout << a[i] << " ";
//    }
//
//    cout << "\n";
//
//    int k = 0;
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] % 2 != 0) {
//            a[k] = a[i];
//            k++;
//        }
//    }
//
//    n = k;
//
//    cout << "После удаления:\n";
//    for (int i = 0; i < n; i++) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n;
//    cout << "Введите количество элементов: ";
//    cin >> n;
//
//    int a[200]; 
//
//    for (int i = 0; i < n; i++) {
//        cin >> a[i];
//    }
//
//    for (int i = 0; i < n; i++) {
//        if (a[i] % 13 == 0) {
//            for (int j = n; j > i + 1; j--) {
//                a[j] = a[j - 1];
//            }
//
//            a[i + 1] = a[i] / 13;
//            n++;
//            i++; 
//        }
//    }
//
//    cout << "Результат:\n";
//    for (int i = 0; i < n; i++) {
//        cout << a[i] << " ";
//    }
//
//    return 0;
//}