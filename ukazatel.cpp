//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int *p, num;
//	p = &num;
//	*p = 100;
//	cout << num << ' ';
//	(*p)++;
//	cout << num << ' ';
//	(*p)--;
//	cout << num << '\n';
//	return 0;
//}

//#include <iostream>
//#include <cstdio>
//using namespace std;
//
//int main()
//{
//    system("chcp 1251");
//    char str[80];
//    char token[80];
//    char* p, * q;
//
//    cout << "¬ведите предложение: ";
//    cin.getline(str, 80);
//
//    p = str;
//
//  \
//    while (*p) {
//        q = token; \
//
//        while (*p != ' ' && *p) {
//            *q = *p;
//            q++;
//            p++;
//        }
//
//        if (*p) p++; 
//
//        *q = '\0'; 
//        cout << token << '\n';
//    }
//
//    return 0;
//}


//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, num;
//	p = &num;
//	*p = 100;
//	cout << num << ' ';
//	(*p)++;
//	cout << num << ' ';
//	(*p)--;
//	cout << num << '\n';
//	return 0;
//}


//1)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, a = 10;
//	p = &a;
//	cout << *p;
//	return 0;
//}
//
////2)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, a = 5;
//	p = &a;
//	*p = 20;
//	cout << a;
//	return 0;
//}
//
////3)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, a = 5;
//	p = &a;
//	*p = 20;
//	cout << p << '\n' << &a;
//	return 0;
//}
//
////4)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, *c, a = 3, b =7;
//	p = &a;
//	c = &b;
//	cout << *p << '\n';
//	cout << *c;
//	return 0;
//}
//
////5)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int* p, a = 10;
//	p = &a;
//	*p = a + 1;
//	cout << a;
//	return 0;
//}
//
////6)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[3] = { 1,2,3 };
//	int *p = arr;
//	cout << *p << '\n' << *(p+1);
//	return 0;
//}
//
////7)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[5];
//	int* p = arr;
//	for (int i = 0; i < 5; i++) 
//	{
//	cin >> arr[i];
//	}
//	cout << *p << '\n' << *(p + 1) << '\n' << *(p + 2) << '\n' << *(p + 3) << '\n' << *(p + 4);
//	return 0;
//}
//
////8)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	int *p = arr;
//	cout << *p + 10 << '\n' << *(p + 1) + 10 << '\n' << *(p + 2) + 10 << '\n' << *(p + 3) + 10 << '\n' << *(p + 4) + 10;
//	return 0;
//}
//
////9)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int a = 5, b = 10;
//	int* p, * c;
//	p = &a;
//	c = &b;
//	int e = *p;
//	*p = *c;
//	*c = e;
//	cout << a << " " << b;
//	return 0;
//}
//
////10)
//#include<iostream>
//using namespace std;
//int main()
//{
//	system("chcp 1251");
//	int a = 10;
//	int* p = nullptr;
//	if (p == nullptr) cout << "”казатель пустой";
//	return 0;
//}
