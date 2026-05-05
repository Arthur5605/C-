//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    srand(time(0));
//    int b[10][10];
//    int k;
//
//    for (int i = 0; i < 10; i++)
//        for (int j = 0; j < 10; j++)
//            b[i][j] = rand() % 21 - 10; 
//
//    cout << "Введите число k: ";
//    cin >> k;
//
//    cout << "Элементы больше k:\n";
//    for (int i = 0; i < 10; i++) 
//    {
//        for (int j = 0; j < 10; j++) 
//        {
//            if (b[i][j] > k)
//                cout << b[i][j] << " ";
//        }
//    }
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
//    system("chcp 1251");
//    srand(time(0));
//    int a[10][10];
//
//    cout << "Текущая матрица:\n";
//
//    for (int i = 0; i < 10; i++) 
//    {
//        for (int j = 0; j < 10; j++) 
//        {
//            a[i][j] = rand() % 100;
//            cout << a[i][j] << " ";
//        }
//        cout << endl;
//    }
//    
//    cout << "Транспонированная матрица:\n";
//
//    for (int i = 0; i < 10; i++) 
//    {
//        for (int j = 0; j < 10; j++)
//            cout << a[j][i] << " ";
//        cout << endl;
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
//    int A[3][3], B[3][3], C[3][3];
//
//    cout << "Введите матрицу A:\n";
//    for (int i = 0; i < 3; i++)
//        for (int j = 0; j < 3; j++)
//            cin >> A[i][j];
//
//    cout << "Введите матрицу B:\n";
//    for (int i = 0; i < 3; i++)
//        for (int j = 0; j < 3; j++)
//            cin >> B[i][j];
//
//    for (int i = 0; i < 3; i++) 
//    {
//        for (int j = 0; j < 3; j++) 
//        {
//            C[i][j] = 0;
//            for (int k = 0; k < 3; k++)
//                C[i][j] += A[i][k] * B[k][j];
//        }
//    }
//
//    cout << "Результат:\n";
//    for (int i = 0; i < 3; i++) 
//    {
//        for (int j = 0; j < 3; j++)
//            cout << C[i][j] << " ";
//        cout << endl;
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
//    int A[3][3], C[3][3];
//    int maxSum = -10000, index = 0;
//
//    cout << "Введите матрицу:\n";
//    for (int i = 0; i < 3; i++)
//        for (int j = 0; j < 3; j++)
//            cin >> A[i][j];
//
//
//    for (int i = 0; i < 3; i++) 
//    {
//        
//        for (int j = 0; j < 3; j++) 
//        {
//            C[i][j] = 0;
//            for (int k = 0; k < 3; k++)
//                C[i][j] += A[i][k] * A[k][j];
//            
//        }
//    }
//
//    cout << "Квадратная матрица:\n";
//    for (int i = 0; i < 3; i++) 
//    {
//        int sum = 0;
//      
//        for (int j = 0; j < 3; j++)
//        {
//            sum += C[i][j];
//            cout << C[i][j] << " ";
//        }
//        cout << endl;
//        if (sum > maxSum) 
//        {
//            maxSum = sum;
//            index = i;
//        }
//    }
//    cout << "Строка с максимальной суммой: " << index + 1;
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    int n = 3;
//    int a[3][3];
//
//    cout << "Введите матрицу:\n";
//
//    for (int i = 0; i < n; i++)
//        for (int j = 0; j < n; j++)
//            cin >> a[i][j];
//
//    int sum = 0;
//    for (int j = 0; j < n; j++)
//        sum += a[0][j];
//
//    bool magic = true;
//
//    // строки
//    for (int i = 0; i < n; i++) 
//    {
//        int s = 0;
//        for (int j = 0; j < n; j++)
//            s += a[i][j];
//        if (s != sum) magic = false;
//    }
//
//    // столбцы
//    for (int j = 0; j < n; j++) 
//    {
//        int s = 0;
//        for (int i = 0; i < n; i++)
//            s += a[i][j];
//        if (s != sum) magic = false;
//    }
//
//    // диагонали
//    int d1 = 0, d2 = 0;
//    for (int i = 0; i < n; i++) 
//    {
//        d1 += a[i][i];
//        d2 += a[i][n - i - 1];
//    }
//
//    if (d1 != sum || d2 != sum)
//        magic = false;
//
//    if (magic)
//        cout << "Магический квадрат";
//    else
//        cout << "Не магический";
//
//    return 0;
//}


//#include <iostream>
//#include <cstring>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[5][50];
//
//    for (int i = 0; i < 5; i++)
//        cin >> str[i];
//
//    for (int i = 0; i < 4; i++) 
//    {
//        for (int j = i + 1; j < 5; j++) 
//        {
//            if (strcmp(str[i], str[j]) > 0) 
//            {
//                char temp[50];
//                strcpy_s(temp, str[i]);
//                strcpy_s(str[i], str[j]);
//                strcpy_s(str[j], temp);
//            }
//        }
//    }
//
//    cout << "Отсортированный массив:\n";
//    for (int i = 0; i < 5; i++)
//        cout << str[i] << endl;
//
//    return 0;
//}


//#include <iostream>
//#include <cstring>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[5][50];
//    bool used[5] = { false };
//
//    for (int i = 0; i < 5; i++)
//        cin >> str[i];
//
//    for (int i = 0; i < 5; i++) 
//    {
//        if (used[i]) continue;
//
//        int count = 1;
//        for (int j = i + 1; j < 5; j++) 
//        {
//            if (strcmp(str[i], str[j]) == 0) 
//            {
//                count++;
//                used[j] = true;
//            }
//        }
//
//        cout << str[i] << " встречается " << count << " раз\n";
//    }
//
//    return 0;
//}