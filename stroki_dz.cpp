//Примеры

//#include <iostream>
//#include <cstdio>
//using namespace std; int main() {
//	system("chcp 1251");
//	char str[80];
//	cout << "Введите строку: ";
//	cin.getline(str, 80); // Считываем строку с клавиатуры. 
//	cout << "Вот ваша строка: "; cout << str; return 0;
//}

//#include<iostream>
//#include<cstring>
//using namespace std;
//int main() 
//{
//	system("chcp 1251");
//	char s1[20], s2[10];
//	strcpy_s(s1, "Привет");
//	strcpy_s(s2, " всем!");
//	strcat_s(s1, s2);
//	cout << s1;
//	return 0;
//}

//#include <iostream>
//#include <cstring>
//#include <cstdio>
//using namespace std;
//bool password();
//int main()
//{
//	
//	system("chcp 1251");
//	{if (password()) cout << "Вход разрешен.\n"; else cout << "В доступе отказано.\n";}
//return 0; }
//// Функция возвращает значение true, если пароль принят, и значение false в противном случае. 
//bool password() {
//	char s[80];
//	cout << "Введите пароль: "; cin.getline(s, 80);
//	if (strcmp(s, "пароль")) { // Строки различны. 
//		cout << "Пароль недействителен.\n";
//		return false;
//	}
//	// Сравниваемые строки совпадают.
//	return true;
//}


//ДЗ


//#include <iostream>
//#include <cstring>
//#include <cctype>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[100];
//    cout << "Введите строку: ";
//    cin.getline(str, 100);
//
//    int left = 0;
//    int right = strlen(str) - 1;
//    bool isPalindrome = true;
//
//    while (left < right) {
//        if (tolower(str[left]) != tolower(str[right])) {
//            isPalindrome = false;
//            break;
//        }
//        left++;
//        right--;
//    }
//
//    if (isPalindrome)
//        cout << "Палиндром";
//    else
//        cout << "Не палиндром";
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[200];
//    cout << "Введите строку: ";
//    cin.getline(str, 200);
//
//    char result[200];
//    int j = 0;
//
//    for (int i = 0; str[i]; i++) 
//    {
//        if (str[i] == ' ' && str[i + 1] == ' ')
//            continue;
//        result[j++] = str[i];
//    }
//
//    result[j] = '\0';
//    cout << result;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[200];
//    cout << "Введите предложение: ";
//    cin.getline(str, 200);
//
//    for (int i = 0; str[i]; i++) {
//        if (str[i] == ' ')
//            cout << endl;
//        else
//            cout << str[i];
//    }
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
//    char str[200];
//    cout << "Введите строку: ";
//    cin.getline(str, 200);
//
//    int a = strlen(str);
//
//    for (int i = a - 1; i >= 0; i--) {
//        if (str[i] == ' ' || i == 0) {
//            int start = (i == 0) ? i : i + 1;
//            for (int j = start; str[j] && str[j] != ' '; j++) {
//                cout << str[j];
//            }
//            cout << " ";
//        }
//    }
//
//    return 0;
//}

//#include <iostream>
//#include <cstring>
//#include <cctype> 
//using namespace std;
//
//int main()
//{
//    system("chcp 1251");
//   
//    char s1[100], s2[100];
//
//    cout << "Введите первую строку: ";
//    cin.getline(s1, 100);
//
//    cout << "Введите вторую строку: ";
//    cin.getline(s2, 100);
//
//    for (int i = 0; i < strlen(s1); i++) {
//        s1[i] = tolower(s1[i]);
//    }
//    for (int i = 0; i < strlen(s2); i++) {
//        s2[i] = tolower(s2[i]);
//    }
//    if (strlen(s1) != strlen(s2)) {
//        cout << "Не анаграммы";
//        return 0;
//    }
//
//    for (int i = 0; i < strlen(s1); i++) {
//        bool f = false;
//
//        for (int j = 0; j < strlen(s2); j++) {
//            if (s1[i] == s2[j]) {
//                s2[j] = '#';
//                f = true;
//                break;
//            }
//        }
//
//        if (!f) {
//            cout << "Не анаграммы";
//            return 0;
//        }
//    }
//
//    cout << "Анаграммы";
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[200];
//    cout << "Введите строку: ";
//    cin.getline(str, 200);
//
//    for (int i = 0; str[i]; i++) {
//        int count = 1;
//        while (str[i] == str[i + 1]) {
//            count++;
//            i++;
//        }
//        cout << str[i] << count;
//    }
//
//    return 0;
//}


//#include <iostream>
//#include <cstring>
//#include <cctype>
//using namespace std;
//
//int main() 
//{
//    system("chcp 1251");
//    char str[100];
//    cout << "Введите строку: ";
//    cin.getline(str, 100);
//
//    int left = 0;
//    int right = strlen(str) - 1;
//    bool Palindrome = true;
//
//    while (left < right) {
//        if (tolower(str[left]) != tolower(str[right])) {
//            Palindrome = false;
//            break;
//        }
//        left++;
//        right--;
//    }
//
//    if (Palindrome)
//        cout << "Палиндром";
//    else
//        cout << "Не палиндром";
//
//    return 0;
//}