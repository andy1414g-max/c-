//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int num1, num2;
//	int num3 = 0;
//	printf("시작 값 ==>");
//	scanf("%d", &num1);
//	printf("끝 값 ==>");
//	scanf("%d", &num2);
//	int end;
//	int start;
//	if (num1 < num2) {
//		start = num1;
//		end = num2;
//	}
//	else {
//		start = num2;
//		end = num1;
//	}
//
//
//	while (start <= end)
//	{
//		if (start % 2 != 0)
//		{
//			printf("%d ", start);
//			//start++;
//			//continue;
//		}
//		start++;
//	}
//
//	return 0;
//}
//
//
//
//
//	//while (1)
//	//{	
//	//		if (start % 2 != 0) {
//	//			num3 = start + num3;
//	//			printf("%d ", num3);
//	//			start++;}
//	//		if (start != end) {
//	//			num3 = 0;	continue;
//	//		}
//	//		break;
//
//	//}
//	//return 0;
// //}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int sacrifice, digit = 0, printing_number = 1;
//	printf("아무 숫자나 입력:");
//	scanf("%d", &sacrifice);
//	int sacrifice2 = sacrifice;
//	while (sacrifice)
//	{
//		sacrifice /= 10; digit++;
//	}
//	int digit2;
//	digit--;
//	digit2 = digit;
//	while (digit)
//	{
//		printing_number *= 10; digit--;
//	}
//	int num;
//	digit2++;
//	while (digit2)
//	{
//		num = sacrifice2 / printing_number;
//		sacrifice2 %= printing_number;
//		printf("\n");
//		while (num) {
//			printf("\u2665\u2665");
//			num--;
//		}
//		digit2--;
//		printing_number /= 10;
//	}
//	printf("이종호 천재!!!");
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int sheep;
//	for (sheep = 1; sheep <= 20; sheep++)
//	{
//		if (sheep == 8)
//			printf("six seven~!\n");
//		printf("양 %d마리\n", sheep);
//	}
//	printf("도중에 잠들었다!\n");
//
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int sheep;
//	for (sheep = 1; sheep <= 5; sheep++)
//	{
//		if (sheep == 3)
//		{
//			printf("졸아서 양을 세지 못했다!\n");
//			continue;
//		}
//		printf("양 %d마리 \n",sheep);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int sheep;
//	for (sheep = 1; sheep <= 50; sheep++)
//	{
//		if (sheep % 10 == 0) {
//			printf("도중에 잠들었다!\n");
//			continue;
//		}
//		if (sheep == 45)
//			break;
//		printf("양 %d마리\n", sheep);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int round;
//	for (round = 0; round < 10; round++)
//		printf("라운드%d\n", round);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int round;
//	for (round = 0; round <= 10; round++)
//		printf("라운드%d\n", round);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int count;
//	for (count = 101; count < 111; count++)
//		printf("아파트 %d동\n", count);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int number;
//	int sum_number = 0;
//	for (number = 1; number <= 20; number++)
//		sum_number += number;
//	printf("도합 %d\n", sum_number);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	long long int count;
//	long long int number;
//	printf("반복할 룃수를 입력하세요 :");
//	scanf("%lld", &count);
//	for (number = 0; number < count; number++)
//		printf("삐약");
//	printf("\n");
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int count;
//	for (count=10;count <= 99;count++)
//		printf("%2d ", count);
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int num1, answer = 1;
//	for (num1 = 3; num1 <= 8; num1++)
//		answer *= num1;
//	printf("%d", answer);
//	return 0;
//}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int num,num1,num10;
	for (num = 1; num <= 50; num++)
	{
		num1 = num % 10;
		num10 = num / 10;
		if (num < 10) {
			if (num % 3 == 0)
				printf("%3d", num);
		}
		if (num1 != 0 && num10 != 0) {
			if (num1 % 3 == 0) {
				printf("%3d", num); continue;
			}
			if (num10 % 3 == 0)
				printf("%3d", num);
		}
	}
	return 0;
}











