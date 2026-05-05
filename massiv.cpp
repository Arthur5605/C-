//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	int sample[10];
//	int t;
//	for (t = 0; t < 10; t++)
//		sample[t] = t;
//	for (t = 0; t < 10; t++)
//		cout << sample[t] << ' ';
//	return 0;
//
//}

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//
//int main() 
//{
//    int i, min_value, max_value;
//    int list[10];
//
//    system("chcp 1251");   
//    srand(time(0));        
//
//    // Заполнение массива случайными числами
//    for (i = 0; i < 10; i++)
//        list[i] = rand();
//
//    min_value = list[0];
//    max_value = list[0];
//
//    // Поиск минимального и максимального значения
//    for (i = 0; i < 10; i++) {
//        if (min_value > list[i])
//            min_value = list[i];
//
//        if (max_value < list[i])
//            max_value = list[i];
//    }
//
//    cout << "Минимальное значение: " << min_value << "\n";
//    cout << "Максимальное значение: " << max_value << "\n";
//
//    return 0;
//}

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//
//int main() 
//{
//    int i, j, n, temp, min_value, k;
//    int list[100];
//    bool f;
//
//    system("chcp 1251");
//    srand(time(0));
//
//    cout << "Введите количество элементов массива ";
//    cin >> n;
//
//    for (i = 0; i < n; i++)
//        list[i] = rand();
//
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//
//    cout << "\n";
//
//    cout << "Введите индекс элемента, который нужно удалить ";
//    cin >> j;
//
//    for (i = j; i < n - 1; i++)
//        list[i] = list[i + 1];
//
//    n = n - 1;
//
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//
//    cout << "\n";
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
//    int i, j, n, temp, min_value, k;
//    int list[100];
//    bool f;
//
//    system("chcp 1251");
//    srand(time(0));
//
//    cout << "Введите количество элементов массива ";
//    cin >> n;
//
//    for (i = 0; i < n; i++)
//        list[i] = rand();
//
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//
//    cout << "\n";
//
//    cout << "Введите индекс элемента, куда нужно добавить ";
//    cin >> j;
//    cout << "Введите элемент для вставки: ";
//    cin >> temp;
//
//    for (i = n; i > j - 1; i--)
//        list[i] = list[i - 1];
//
//    n = n + 1;
//    list[i] = temp;
//
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//
//    cout << "\n";
//
//    return 0;
//}

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//int main()
//{
//	int i, j, n, temp, min, k;
//	int list[100];
//	bool f;
//	system("chcp 1251");
//    srand(time(0));
//	cout << "Введите количество элементов массива ";
//	cin >> n;
//	for (i = 0; i < n; i++) list[i] = rand();
//	for (i = 0; i < n; i++) cout << list[i] << " ";
//	cout << '\n';
//	for (i = 0; i < n; i++)
//	{
//		min = list[i];
//		k = i;
//		for (j = i + 1; j < n; j ++)
//			if (list[j] < min) { k = j; min = list[j]; }
//		temp = list[i]; list[i] = list[k]; list[k] = temp;
//
//
//	}
//	for (i = 0; i < n; i++) cout << list[i] << " ";
//	return 0;
//
//}

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//
//int main() {
//    int i, j, n, temp;
//    int list[10000];
//    bool f;
//
//    system("chcp 1251");
//    srand(time(0));
//
//    cout << "Введите количество элементов массива ";
//    cin >> n;
//
//   
//    for (i = 0; i < n; i++)
//        list[i] = rand();
//
//   
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//    cout << "\n";
//
//    f = true;
//    i = 0;
//
//    while (i < n && f) {
//        f = false;
//        for (j = 0; j < n - i - 1; j++)
//            if (list[j] > list[j + 1]) {
//                temp = list[j];
//                list[j] = list[j + 1];
//                list[j + 1] = temp;
//                f = true;
//            }
//        i++;
//    }
//
//   
//    for (i = 0; i < n; i++)
//        cout << list[i] << " ";
//
//    return 0;
//}


