//1
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	float conversion = 0;
//	while (conversion < 2)
//	{
//		printf("%.lf\n", conversion);
//		conversion += 0.1;
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (float conversion = 0;conversion < 2;conversion += 0.1)
//	{
//		printf("%.lf\n", conversion);
//	}
//	return 0;
//}




//2
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (double conversion = 90; conversion > 0.1; conversion /= 3)
//	{
//		if (conversion == 10.0) {
//			continue;
//		}
//		printf("%.31f\n", conversion);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	double conversion = 90;//1
//	while (conversion > 0.1)
//	{
//		if (conversion == 10.0) {
//			conversion /= 3;
//			continue;
//		}
//		printf("%.31f\n", conversion);
//		conversion /= 3;
//	}
//	return 0;
//}


//3^_^
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int number;
//	while (1)
//	{
//		scanf("%d", &number);
//		if (number == 0) {
//			printf("프로그램 종료\n");
//			break;
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for(int number;number!=0;)
//	{
//		scanf("%d", &number);
//	}
//			printf("프로그램 종료\n");
//	return 0;
//}


//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int for_flag = 1;//1
//	int number = 0;//2
//	while (for_flag) {//3//8//16
//		printf("number = %d\n", number);//4//9
//		while (number++)//5//10
//		{
//			printf(">number = %d\n",number);//11
//			if (number == 3) {//12
//				for_flag = 0;//13
//				break;
//			}
//		}
//		number++;//6//14
//		printf(">>number = %d\n", number);//7//15
//	}
//	printf("%d %d\n", for_flag, number);//17
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int for_flag = 1;//1
//	int number = 0;//2
//	for (; for_flag;) {//3//8//16
//		printf("number = %d\n", number);//4//9
//		for (; number++;)//5//10
//		{
//			printf(">number = %d\n", number);//11
//			if (number == 3) {//12
//				for_flag = 0;//13
//				break;
//			}
//		}
//		number++;//6//14
//		printf(">>number = %d\n", number);//7//15
//	}
//	printf("%d %d\n", for_flag, number);//17
//	return 0;
//}

//#include <iostream>
//void main()
//{
//	int number, count;
//	std::cin >> number >> count;
//
//	std::cout << "new : " << number << " " << count << std::endl;
//}

//#include <iostream>
//using namespace std;
//void main()
//{
//	int number, count;
//	cin >> number >> count;
//	cout << "new : " << number << " " << count << endl;
//}
//#include <iostream>
//#include <bitset>
//using namespace std;
//void main()
//{
//	char a = 77, b = 8;
//	cout << bitset<8>(a) << "->" << (int)a << endl;
//	cout << bitset<8>(b) << "->" << (int)b << endl;
//	cout << "AND : " << bitset<8>(a & b) << endl;
//	cout << "OR : " << bitset<8>(a | b) << endl;
//	cout << "XOR : " << bitset<8>(a ^ b) << endl;
//	cout << "NOT : " << bitset<8>(~a) << endl;
//	cout << "& > ^: " << bitset<8>(a ^ a & b) << endl;
//}

//#include <iostream>
//#include <bitset>
//using namespace std;
//void main()
//{
//	char a = -1;
//	char b = a >> 5;
//	char c = 127 >> 1;
//	printf("%x (%d)\n", a, a);
//	printf("%x (%d)\n", a, b);
//	printf("%x (%d)\n", 127, c);
//	char d = 1 << 1;
//	char e = 1 << 4;
//	char f = 1 << 7;
//	printf("%x (%d)\n", d, d);
//	printf("%x (%d)\n", e, e);
//	printf("%x (%d)\n", f, f);
//}
#include <stdio.h>
sizeof
void main()
{

}




