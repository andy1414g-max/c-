//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i, k;
//	for (i = 1, k = 1; i <= 9; i++, k++)
//		printf("%d X %d = %d \n",i,k,i*k);
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i;
//	i = 0;
//	for (;;)
//	{
//		printf("%d \n",i);
//		i++;
//	}
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i;
//	for (i = 0; i < 128; i++)
//	{
//		if (i % 16 == 0)
//		{
//			printf("---\n");
//			printf("10진수 16진수 문자 \n");
//			printf("---\n");
//		}
//		printf("%5d %5x %5c \n", i, i, i);
//	}
//	return 0;
//}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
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

/*	for (int y = 3,z = 1; y >= 0;y--)
	{

		for (int x = 1; x <= y; x++)
			printf(" ");
		for (int x = 1; x <= z; x++)
			printf("*");
		printf("\n");
		 z += 2;
	}*/
	//6
	//printf("몇줄?:\n");
	//int line = 4;
	//for (int y = line, z = 1; y >0; y--)
	//{
	//
	//	for (int x = 1; x <= y; x++)
	//		printf(" ");
	//	for (int x = 1; x <= z; x++)
	//		printf("*");
	//	printf("\n");
	//	z += 2;
	//}

	//7

	//printf("몇줄?:\n");
	//int line;
	//scanf("%d",&line);
	//for (int y = line, z = 1; y > 0; y--)
	//{
	//	for (int x = 1; x <= y; x++)
	//		printf(" ");
	//	for (int x = 1; x <= z; x++)
	//		printf("*");
	//	printf("\n");
	//	z += 2;
	//}
	//return 0;
	//1
	//printf(" ");
	//printf(" ");
	//printf("*");
	//printf("\n");
	//printf(" ");
	//printf("*");
	//printf("*");
	//printf("*");
	//printf("\n");
	//printf("*");
	//printf("*");
	//printf("*");
	//printf("*");
	//printf("*");
	//printf("\n");
	//printf(" ");
	//printf("*");
	//printf("*");
	//printf("*");
	//printf("\n");
	//printf(" ");
	//printf(" ");
	//printf("*");

	//2

	//for (int x = 2; x > 0; x--)
	//	printf(" ");
	//for (int x = 1; x > 0; x--)
	//	printf("*");
	//	printf("\n");
	//for (int x = 1; x > 0; x--)
	//	printf(" ");
	//for (int x = 3; x > 0; x--)
	//	printf("*");
	//	printf("\n");
	//for (int x = 5; x > 0; x--)
	//	printf("*");
	//	printf("\n");
	//for (int x = 1; x > 0; x--)
	//	printf(" ");
	//for (int x = 3; x > 0; x--)
	//	printf("*");
	//	printf("\n");
	//for (int x = 2; x > 0; x--)
	//	printf(" ");
	//for (int x = 1; x > 0; x--)
	//	printf("*");
 //     printf("\n");


//3
	//int y = 2, z = 1;



	//for(int x=1; x<=y;x++)
	//	printf(" ");

	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");
	//y--; z += 2;



	//for (int x = 1; x <= y; x++)
	//	printf(" ");
	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");
	//y--; z += 2;


	//for (int x = 1; x <= y; x++)
	//	printf(" ");
	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");


	//for (int x = 1; x <= y; x++)
	//	printf(" ");
	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");
	//y++; z -= 2;


	//for (int x = 1; x <= y; x++)
	//	printf(" ");
	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");
	//y++; z -= 2;

	//for (int x = 1; x <= y; x++)
	//	printf(" ");
	//for (int x = 1; x <= z; x++)
	//	printf("*");
	//printf("\n");
	//y++; z -= 2;

//4

	//int y = 2, z = 1;


	//for (; y >= 0;)
	//{
	//	for (int x = 1; x <= y; x++)
	//		printf(" ");

	//	for (int x = 1; x <= z; x++)
	//		printf("*");
	//	printf("\n");
	//	y--; z += 2;
	//}
	//y = 0, z = 5;
	//for (; y <= 2;) {
	//	for (int x = 1; x <= y; x++)
	//		printf(" ");
	//	for (int x = 1; x <= z; x++)
	//		printf("*");
	//	printf("\n");
	//	y++; z -= 2;
	//}

//5
//int z = 1;
//for (int y = 2; y >= 0;y--)
//{
//	for (int x = 1; x <= y; x++)
//		printf(" ");
//
//	for (int x = 1; x <= z; x++)
//		printf("*");
//	printf("\n");
//	z += 2;
//}
//z = 5;
//for (int y = 0; y <= 2; y++) {
//	for (int x = 1; x <= y; x++)
//		printf(" ");
//	for (int x = 1; x <= z; x++)
//		printf("*");
//	printf("\n");
//	z -= 2;
//}

//6

//printf("몇줄?(짝수로):\n");
//int line = 3;
//int star_count = 1;
//for (int space_count = line-1; space_count >= 0; space_count--)
//{
//	for (int x = 1; x <= space_count; x++)
//		printf(" ");
//
//	for (int x = 1; x <= star_count; x++)
//		printf("*");
//	printf("\n");
//	star_count += 2;
//}
// star_count = line*2-1;
//for (int y = 0; y < line; y++) {
//	for (int x = 1; x <= y; x++)
//		printf(" ");
//	for (int x = 1; x <= star_count; x++)
//		printf("*");
//	printf("\n");
//	star_count -= 2;
//}


//7



//printf("몇줄?:\n");
//int line;
//scanf("%d", &line);
//int star_count = 1;
//for (int space_count = line - 1; space_count >= 0; space_count--)
//{
//	for (int x = 1; x <= space_count; x++)
//		printf(" ");
//
//	for (int x = 1; x <= star_count; x++)
//		printf("*");
//	printf("\n");
//	star_count += 2;
//}
//star_count = line * 2 - 1;
//for (int y = 0; y < line; y++) {
//	for (int x = 1; x <= y; x++)
//		printf(" ");
//	for (int x = 1; x <= star_count; x++)
//		printf("*");
//	printf("\n");
//	star_count -= 2;
//}

//1
//printf(" ");
//printf(" ");
//printf(" ");
//printf("1");
//printf("\n");
//printf(" ");
//printf(" ");
//printf("2");
//printf("2");
//printf("\n");
//printf(" ");
//printf("3");
//printf("3");
//printf("3");
//printf("\n");
//printf("4");
//printf("4");
//printf("4");
//printf("4");
//printf("\n");

//2
	//for (int x = 1; x <= 3; x++)
	//	printf(" ");
	//for (int x = 1; x <= 1; x++)
	//	printf("%d", 1);
	//printf("\n");
	//for (int x = 1; x <= 2; x++)
	//	printf(" ");
	//for (int x = 1; x <= 2; x++)
	//	printf("%d", 2);
	//printf("\n");
	//for (int x = 1; x <= 1; x++)
	//	printf(" ");
	//for (int x = 1; x <= 3; x++)
	//	printf("%d", 3);
	//printf("\n");
	//for (int x = 1; x <= 4; x++)
	//	printf("%d", 4);
	//printf("\n");

//3
//int num=1, space_count=3;
//for (int x = 1; x <= space_count; x++)
//printf(" ");
//for (int x = 1; x <= num; x++)
//printf("%d", num);
//printf("\n");
//space_count--,num++;
//
//for (int x = 1; x <= space_count; x++)
//printf(" ");
//for (int x = 1; x <= num; x++)
//printf("%d", num);
//printf("\n");
//space_count--, num++;
//
//
//for (int x = 1; x <= space_count; x++)
//printf(" ");
//for (int x = 1; x <= num; x++)
//printf("%d", num);
//printf("\n");
//space_count--, num++;
//
//
//for (int x = 1; x <= space_count; x++)
//printf(" ");
//for (int x = 1; x <= num; x++)
//printf("%d", num);
//printf("\n");
//space_count--, num++;

//4


	//int num = 1, space_count = 3;
	//for (;space_count>=0;)
	//{
	//	for (int x = 1; x <= space_count; x++)
	//		printf(" ");
	//	for (int x = 1; x <= num; x++)
	//		printf("%d", num);
	//	printf("\n");
	//	space_count--, num++;
	//}

//5

//int num = 1;
//for (int space_count = 3; space_count >= 0;space_count--)
//{
//	for (int x = 1; x <= space_count; x++)
//		printf(" ");
//	for (int x = 1; x <= num; x++)
//		printf("%d", num);
//	printf("\n");
//	num++;
//}

//6
//printf("몇 줄?:\n");
//int num = 1, line = 5;
//for ( int space_count = line-num; space_count>=0;space_count--)
//{
//	for (int x = 1; x <= space_count; x++)
//		printf(" ");
//	for (int x = 1; x <= num; x++)
//		printf("%d", num);
//	printf("\n");
//	 num++;
//}

//7

//printf("몇 줄?:\n");
//int num = 1, line;
//scanf("%d", &line);
//for (int space_count = line - num; space_count >= 0; space_count--)
//{
//	for (int x = 1; x <= space_count; x++)
//		printf(" ");
//	for (int x = 1; x <= num; x++)
//		printf("%d", num);
//	printf("\n");
//	num++;
//}

printf("<베스킨 라벤스 31!>\n게임을 시작합니다! : 뒤에 숫자를 입력해주세요.\n");
for (int a=3;;a+=6)
{
	int b = 1;
	for (; b <= a; b++)
	{
		printf("A : ");
		scanf("%d", &b);
	}
	printf("턴이 넘어갑니다.\n");
	int c = 1;
	for (;c<=a+2;)
	{
		printf("B :");
		scanf("%d", &c);
	}
	printf("턴이 넘어갑니다.\n");
}







}









