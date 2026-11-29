//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int num1, num2;
//	int num3 = 0;
//	printf("시작 값 ==>");
//	scanf("%d",&num1);
//	printf("끝 값 ==>");
//	scanf("%d", &num2);
//	while (1)
//	{	
//		if (num1 < num2)
//		{
//			num1++;
//			if (num1 % 2 != 0) {
//				num3 = num1 + num3;
//				printf("%d ", num3);
//			}
//			
//			if (num1 != num2) {
//				num3 = 0;	continue;
//			}
//			break;
//		}
//		else if (num1 > num2)
//		{
//			num2++;
//			if (num2 % 2 != 0) {
//				num3 = num2 + num3;
//				printf("%d ", num3);
//			}
//
//			if (num1 != num2) {
//				num3 = 0;	continue;
//			}
//			break;
//		}
//
//	}
//	return 0;
// }
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int num, num1,a=0,b=1;
	printf("숫자를 여러 개 입력 :");
	scanf("%d", &num);
	num1 = num;
	while (num) {
		while (num1 / 10){
			num1 /= 10;
			a++;
		}
		int c = num1;
		while (num1) {
			printf("\u2665\u2665");
			num1--;
		}
		printf("\n");
		while (a) {
			b *= 10;
			a--;
		}
		num -= b * c;
		num1 = num;
		b = 1;
		a = 0;
	}
	return 0;
}







