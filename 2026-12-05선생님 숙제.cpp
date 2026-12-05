//#define _crt_secure_no_warnings
//#include <stdio.h>
//int main()
//{
//	int i;
//	for (i = 0; i < 3; i++)
//	{
//		printf("안녕하세요?\n");
//		printf("##또 안녕하세요?## \n");
//	}
//	printf("\n\n");
//	for (i = 0; i < 3; i++)
//	{
//		printf("안녕하세요?\n");
//		printf("##또 안녕하세요?## \n");
//	}
//}
//#include <stdio.h>
//int main()(종현이형 작품)
//{
//	printf("어느날 종호는 허리케인에 휩쓸려 오즈에 떨어졌다.\n그 곳에서 동쪽 마녀가 나타났다.\n안타깝게도 종호에게는 동쪽 마녀를 깔아뭉개 죽이는 요행이 일어나지는 않았다.\n그 동쪽 마녀는 해골병사를 네 개 소환했다.\n다행히 옆에 조력자가 두 명이 있다.\n다만 둘 중 하나에게만 도움을 요청할 수 있다.\n       1. 프린스  2. 발키리\n 누구를 고르겠는가?");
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
//	int i, k;
//	for (i = 0; i < 3; i++)
//	{
//		for (k = 0; k < 2; k++)
//			printf("중첩 for문입니다.(i값: %d,k값: %d)\n", i, k);
//	}
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i, k;
//	for (i = 2; i <= 9; i++)
//	{
//		for (k = 1; k <= 9; k++)
//			printf("%d X %d = %d\n", i, k, i * k);
//		printf("\n");
//	}
//	return 0;
//}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int i, k;
	for (i = 1; i <= 9; i++)
	{
		for (k = 2; k <= 9; k++)
			printf("%2dX%2d=%2d", k, i, k * i);
		printf("\n");
	}
}

