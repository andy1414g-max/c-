//#include <stdio.h>
//int main()//(종현이형 작품)
//{
//	printf("어느날 종호는 허리케인에 휩쓸려 오즈에 떨어졌다.\n그 곳에서 동쪽 마녀가 나타났다.\n안타깝게도 종호에게는 동쪽 마녀를 깔아뭉개 죽이는 요행이 일어나지는 않았다.\n그 동쪽 마녀는 해골병사를 네 마리를 소환했다.\n다행히 옆에 조력자가 두 명이 있다.\n다만 둘 중 하나에게만 도움을 요청할 수 있다.\n       1. 프린스  2. 발키리\n 누구를 고르겠는가?");
//	int a;
//	scanf_s("%d", &a);
//	if (a == 1) {
//		printf("\n\n프린스는 아그라바의 프린스 알리였다.\n알리는 지니를 소환해 마녀를 죽였다.");
//	}
//	if (a == 2) {
//		printf("\n\n발키리는 산신령에게서 받은 금도끼를 들고 있었다.\n그런데 너무 무거워서 아무 것도 못했다.\n결국 종호는 마녀에게 죽는다.");
//	}
//	if (a == 1) {
//		printf("\n\n동쪽 마녀를 죽인 종호는 북쪽 마녀에게서 은 구두를 받았다.\n그런데 종호는 가오 떨어지게 구두를 신을 수는 없었다.\n그래서 북쪽 마녀가 빡쳤다.\n그런데 북쪽 마녀는 할 수 있는 것이 아무것도 없었다.");
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int number;
//	printf("100이하의제곱수를 출력합니다.\n");
//	for (number = 1; (number * number) <= 100; number++)
//		printf("%d\n",number*number);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int num;
//	printf("100이하 7의 배수를 출력합니다.\n");
//	for (num = 7; num <= 100; num += 7)
//	{
//		printf("%d\n", num);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	char input;
//	for ( ; ; )
//	{
//		scanf("%c", &input);
//		switch (input)
//		{
//		case 's':printf("START GAME\n"); break;
//		case'e':printf("EXIT GAME\n"); return 0;
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int exitFOR, number;
//	printf("1부터 10까지 곱한 수 출력:");
//	for (number = 10, exitFOR = number - 1; exitFOR; number *= exitFOR, exitFOR--)
//	{
//	}
//	printf("%d\n", number);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int number = 10;
//	printf("1부터 10까지 곱한 수 출력:");
//	for(int exitFOR=number-1; exitFOR;number*= exitFOR, exitFOR--)
//	{ }
//	printf("%d\n", number);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int count;
//	for (count = 0; count < 5; count++)
//	{
//		printf("%d\n", count);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	//for (int hnum = 0; hnum <= 200; hnum++)
//	//{
//	//	if (hnum % 11 == 0)// && pnum != 0
//	//		printf("%d\n", hnum);
//	//}
//	for (int hnum = 0; hnum <= 200; hnum+=11)
//	{
//		printf("%d\n", hnum);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (double sqLine = 0.1; sqLine * 4 < 21;sqLine+=0.1)
//	{
//		printf("%.1lf\n", sqLine);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	printf("1반 1번\n");
//	printf("1반 2번\n");
//	printf("1반 3번\n");
//	printf("2반 1번\n");
//	printf("2반 2번\n");
//	printf("2반 3번\n");
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int myClass = 1;
//	int student = 1;
//	printf("%d반 %d번\n", myClass, student); student++;
//	printf("%d반 %d번\n", myClass, student); student++;
//	printf("%d반 %d번\n", myClass, student); student++;
//	myClass++;
//	student = 1;
//	printf("%d반 %d번\n", myClass, student); student++;
//	printf("%d반 %d번\n", myClass, student); student++;
//	printf("%d반 %d번\n", myClass, student); student++;
//	return 0;
//}
/*#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int myClass = 1;
	int student;
	for (student = 1; student <= 3; student++)
		printf("%d반 %d번\n", myClass, student);
	myClass++;
	for (student = 1; student <= 3; student++)
	{
		printf("%d반 %d번\n", myClass, student);
	}
	return 0;
}*/
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int myClass;
//	int student;
//	for (myClass = 1; myClass <= 2; myClass++) {
//		for (student = 1; student <= 3; student++)
//		{
//			printf("%d반 %d번\n", myClass, student);
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int myClass;
//	int student;
//	for (myClass = 1; myClass <= 8; myClass++)
//	{
//		for (student = 1; student <= 30; student++)
//		{
//			printf("%d반 %d번\n", myClass, student);
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int grade;
//	int myClass;
//	int student;
//	for (grade = 1; grade <= 8; grade++) 
//	{
//		for (myClass = 1; myClass <= 8; myClass++)
//		{
//			for (student = 1; student <= 30; student++)
//			{
//				printf("%d학년 %d반 %d번\n", grade, myClass, student);
//			}
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (int num1=2;num1<=9;num1++)
//	{
//		for (int num2=1;num2<=9;num2++)
//		{
//				printf("%3d X %3d = %3d",num1,num2,num1*num2);
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (int num1 = 2; num1 <= 9; num1++)
//	{
//		if (num1 == 3)
//			continue;
//		for (int num2 = 1; num2 <= 9; num2++)
//		{
//			printf("%3d X %3d = %3d", num1, num2, num1 * num2);
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	for (int fside = 1; fside <= 4; fside++)
//	{
//		for (int sside = 1; sside <= 6; sside++)
//		{
//			printf("4면 - %d,6면 - %d\n",fside,sside);
//		}
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int outer, inter;
//	for (outer = 0; outer < 5; outer++)
//	{
//		printf("%d번째 내부 반복문 진입 \n", outer);
//		for (inter = 0; inter < 5; inter++)
//		{
//			printf("내부 반복문 %d번 반복\n", inter);
//		}
//		printf("%d번째 내부 반복문 탈출\n\n", outer);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int outer, inter;
//	for (outer = 0; outer < 5; outer++)
//	{
//		for (inter = 0; inter < 5; inter++)
//			printf("*");
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int outer, inter;
//	for (outer = 0; outer < 5; outer++)
//	{
//		for (inter = 0; inter < outer + 1; inter++)
//			printf("*");
//		printf("\n");
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int outer, inter1,inter2;
//	for (outer = 0; outer < 5; outer++)
//	{
//		for (inter1 = 0; inter1 < 5 - outer; inter1++)
//			printf(" ");
//		for (inter2 = 0; inter2 < outer + 1; inter2++)
//			printf("*");
//		printf("\n");
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int outer, inter1, inter2;
//	for (outer = 0; outer < 5; outer++)
//	{
//		for (inter1 = 0; inter1 < 5 - outer; inter1++)
//			printf(" ");
//		for (inter2 = 0; inter2 < outer + 1; inter2++)
//			printf("*");
//		printf("\n");
//	}
//	return 0;
//}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void main()
{
	//1
	/*printf("*");
	printf("\n");
	printf("*");
	printf("*");
	printf("\n");
	printf("*");
	printf("*");
	printf("*");
	printf("\n");*/

	//2
	/*for (int x = 1; x <= 1; x++) {
		printf("*");
	}
	printf("\n");
	for (int x = 1; x <= 2; x++) {
		printf("*");
	}
	printf("\n");
	for (int x = 1; x <= 3; x++) {
		printf("*");
	}
	printf("\n");*/

	//3
	/*int y = 1;
	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	printf("\n");
	y += 1;

	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	printf("\n");
	y += 1;

	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	printf("\n");
	y += 1;*/

	//4
	/*int y = 1;
	for (;y<=3;) {
		for (int x = 1; x <= y; x++) {
			printf("*");
		}
		printf("\n");
		y += 1;
	}*/

	//5
	/*for (int y = 1; y <= 3; y += 1) {
		for (int x = 1; x <= y; x++) {
			printf("*");
		}
		printf("\n");
	}*/

	//6
	/*printf("몇 줄??\n");
	int LINE = 3;

	for (int y = 1; y <= LINE; y += 1) {
		for (int x = 1; x <= y; x++) {
			printf("*");
		}
		printf("\n");
	}*/

	//7
	/*printf("몇 줄??\n");
	int LINE = 3;
	scanf("%d", &LINE);

	for (int y = 1; y <= LINE; y += 1) {
		for (int x = 1; x <= y; x++) {
			printf("*");
		}
		printf("\n");
	}*/

	//1
/*	printf("*");
	printf("*");
	printf("*");
	printf("*");
	printf("\n");
	printf("*");
	printf("*");
	printf("*");
	printf("\n");
	printf("*");
	printf("*");
	printf("\n");
	printf("*");
	printf("\n");*/

	//2
/*	for (int x = 1; x <= 4; x++) {
		printf("*");
	}
	printf("\n");
	for (int x = 1; x <= 3; x++) {
		printf("*");
	}
	printf("\n");
	for (int x = 1; x <= 2; x++) {
		printf("*");
	}
	printf("\n");
	for (int x = 1; x <= 1; x++) {
		printf("*");
	}
	printf("\n");*/

	//3
/*	int y = 4;
	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	y--;
	printf("\n");
	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	y--;
	printf("\n");
	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	y--;
	printf("\n");
	for (int x = 1; x <= y; x++) {
		printf("*");
	}
	y--;
	printf("\n");*/

	//4
/*	int y = 4;
	for (; y >= 1;) {
		for (int x = 1; x <= y; x++) {
			printf("*");
		}
		printf("\n");
		y--;
	}*/

	//5
	//for (int y = 4; y >= 1;y--) {
	//	for (int x = 1; x <= y; x++) {
	//		printf("*");
	//	}
	//	printf("\n");
	//}

	//6
	//printf("몇줄??\n");
	//int line = 4;
	//for (int y = line; y >= 1; y--) {
	//	for (int x = 1; x <= y; x++) {
	//		printf("*");
	//	}
	//	printf("\n");
	//}

//7
	//printf("몇줄??\n");
	//int line = 4;
	//scanf("%d", &line);
	//for (int y = line; y >= 1; y--) {
	//	for (int x = 1; x <= y; x++) {
	//		printf("*");
	//	}
	//	printf("\n");
	//}

//1
/*printf(" ");
printf(" ");
printf(" ");
printf("*");
printf("\n");
printf(" ");
printf(" ");
printf("*");
printf("*");
printf("*");
printf("\n");
printf(" ");
printf("*");
printf("*");
printf("*");
printf("*");
printf("*");
printf("\n");
printf("*");
printf("*");
printf("*");
printf("*");
printf("*");
printf("*");
printf("*");*/

//2
/*	for (int x = 1; x <= 3; x++)
		printf(" ");
	for (int x = 1; x <= 1; x++)
		printf("*");
	printf("\n");
	for (int x = 1; x <= 2; x++)
		printf(" ");
	for (int x = 1; x <= 3; x++)
		printf("*");
	printf("\n");
	for (int x = 1; x <= 1; x++)
		printf(" ");
	for (int x = 1; x <= 5; x++)
		printf("*");
	printf("\n");
	for (int x = 1; x <= 0; x++)
		printf(" ");
	for (int x = 1; x <= 7; x++)
		printf("*");
	printf("\n");*/

	//3
	/*int y = 3, z = 1;
	for (int x = 1; x <= y; x++)
	printf(" ");
	for (int x = 1; x <= z; x++)
	printf("*");
	printf("\n");
	y--; z += 2;
	for (int x = 1; x <= y; x++)
	printf(" ");
	for (int x = 1; x <= z; x++)
	printf("*");
	printf("\n");
	y--; z += 2;
	for (int x = 1; x <= y; x++)
	printf(" ");
	for (int x = 1; x <= z; x++)
	printf("*");
	printf("\n");
	y--; z += 2;
	for (int x = 1; x <= y; x++)
	printf(" ");
	for (int x = 1; x <= z; x++)
	printf("*");
	printf("\n");
	y--; z += 2;*/

	//4
	/*int y = 3, z = 1; 
	for (;y>=0;)
	{	
		for (int x = 1; x <= y; x++)
			printf(" ");
		for (int x = 1; x <= z; x++)
			printf("*");
		printf("\n");
		y--;z += 2;
	}*/
//5
int y = 3, z = 1;
for (; y >= 0;)
{
	for (int x = 1; x <= y; x++)
		printf(" ");
	for (int x = 1; x <= z; x++)
		printf("*");
	printf("\n");
	y--; z += 2;
}

}