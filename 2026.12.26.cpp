//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//		for (int bn = 9; bn >= 1; bn--)
//		{
//			for (int fn = 9; fn > 1; fn--) {
//				printf("%d X %d = %d\t", fn, bn, fn * bn);
//			}
//		printf("\n");
//		}
//	
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int input;
//	int player = 0;
//	char thingy;
//	//while (1)
//	//{
//	//	printf("%c:", 'A' + player);
//	//	scanf("%d", &input);
//
//	//	player = !player;
//	//}
//	printf("<베스킨 라빈스 31!>\n게임을 시작합니다! 31을 말하는 사람이 지게됩니다.\n':' 뒤에 숫자를 입력해주세요.\n");
//	for (;;) {//int num=3, num += 3
//		for (int a = 3; a > 0; a--)// a != num
//		{
//			printf("%c:", 'A' + player);
//			scanf("%d", &input);
//			//if ('A' + player == 'A')
//			//	player = 'A'+1;
//			//else if ('A' + player == 'A' + 1)
//			//	player = 'A';
//			if (input == 31) {
//				break;
//			}
//		}
//		player = !player;
//		if (input == 31) {
//			printf("유저 %c의 승리입니다!", 'A' + player);
//			break;
//		}
//		printf("\n턴이 넘어갑니다.\n");
//		//num += 3;
//		//for (int b = 2; b != num;)
//		//{
//		//	printf("B:");
//		//	scanf("%d", &b);
//		//	printf("\n");
//		//}
//	}
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int ab = 1;
//	int input;
//	int player = 0;
//	printf("<베스킨 라빈스 31!>\n게임을 시작합니다! 31을 말하는 사람이 지게됩니다.\n':' 뒤에 숫자를 입력해주세요.\n");
//	for (int num = 3;; num += 3) {
//		for (; ab <= num; ab++)
//		{
//			printf("지금 입력해야하는 값은 %d입니다.\n", ab);
//			printf("%c:", 'A' + player);
//			scanf("%d", &input);
//			if (input == 31) {
//				ab += 3;
//				break;
//			}
//		}
//		player = !player;
//		if (input == 31) {
//			printf("유저 %c의 승리입니다!", 'A' + player);
//			break;
//		}
//		printf("\n턴이 넘어갑니다.\n");
//	}
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int n = 0;
//	int ab = 1;
//	int input;
//	int player = 0;
//	int aab = 1;
//	printf("<베스킨 라빈스 31!>\n게임을 시작합니다! 31을 말하는 사람이 지게됩니다.(0 입력시 턴넘김)\n':' 뒤에 숫자를 입력해주세요.\n");
//	for (int num = 3;; num += 3) {
//		for (; ab <= num; ab++)
//		{
//			n++;
//			printf("%c:", 'A' + player);
//			scanf("%d", &input);
//			if (input == 0 && ab == aab) {
//				printf("턴을 넘기기 위해서는 하나 이상의 수를 말해야 합니다.\n");
//				ab--;
//				continue;
//			}
//			if (input == 0) {
//				num -= n;
//				break;
//			}
//			if (input != ab) {
//				printf("잘못된 입력입니다.\n지금 입력해야하는 값은 %d입니다.\n", ab);
//				ab--;
//				continue;
//			}
//			if (input == 31) {
//				ab += 3;
//				break;
//			}
//		}
//		player = !player;
//		if (input == 31) {
//			printf("유저 %c의 승리입니다!", 'A' + player);
//			break;
//		}
//		printf("\n턴이 넘어갑니다.\n");
//		aab = ab;
//	}
//	return 0;
//}



//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int ab = 1;
//	int input;
//	int player = 0;
//	//int aab = 1;
//	printf("<베스킨 라빈스 31!>\n게임을 시작합니다! 31을 말하는 사람이 지게됩니다.(0 입력시 턴넘김)\n':' 뒤에 숫자를 입력해주세요.\n");
//	for (;;) {
//		for (int turn=1; turn<=3; turn++)
//		{
//			printf("%c:", 'A' + player);
//			scanf("%d", &input);
//			if (input == 0 && turn == 1) {
//				printf("턴을 넘기기 위해서는 하나 이상의 수를 말해야 합니다.\n");
//				turn--;
//				continue;
//			}
//			if (input == 0) {
//				break;
//			}
//			if (input != ab) {
//				printf("잘못된 입력입니다.\n지금 입력해야하는 값은 %d입니다.\n", ab);
//				turn--;
//				continue;
//			}
//			if (input == 31) {
//				break;
//			}
//			ab += 1;
//		}
//		player = !player;
//		if (input == 31) {
//			printf("유저 %c의 승리입니다!", 'A' + player);
//			break;
//		}
//		printf("\n턴이 넘어갑니다.\n");
//		//aab = ab;
//	}
//	return 0;
//}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	float conversion = 0;
}




