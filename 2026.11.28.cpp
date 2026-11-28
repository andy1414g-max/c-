//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	int hap = 0;
//	while (i <= 100)
//	{
//		if (i % 5 == 0 || i % 8 == 0)
//			hap = hap + i;
//		i++;
//	}
//	printf("5배수와 8배수의 합:%d\n",hap);
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int num;
//	do
//	{
//		printf("1. 로그인\n2.회원가입\n3.옵션\n4.만든 사람들\n");
//		scanf("%d", &num);
//		if (num == 1)
//		{
//			printf("로딩중...\n\n");
//		}
//		else if (num == 2)
//		{
//			printf("아이디와 비밀번호를 입력하십시오.\n\n");
//		}
//		else if (num == 3)
//		{
//			printf("(1 나가기\n(2 메인화면으로 돌아가기\n\n");
//		}
//		else if (num == 4)
//		{
//			printf("이종호\n\n");
//		}
//	} while (num >= 1 && num <= 4);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int command;
//	int day = 0;
//	int C_study = 0;
//	int M_study = 0;
//	int S_study = 0;
//	do
//	{
//		printf("\n%d번째 날 !\n", ++day);
//		printf("오늘은 뭐할까요?\n");
//		printf("1. 코딩공부한다.\n2. 수학공부한다.\n3. 과학공부한다.\n");
//		printf("그외. 끝낸다.\n>>");
//		scanf("%d", &command);
//		if (command < 1 || command > 3)
//			break;
//		if (command == 1)
//		{
//			int randInt = rand() % 5 + 1;
//			switch (randInt)
//			{
//			case 1:
//				printf("기분이 좋네요.\n");
//			case 3:
//				printf("컴퓨터실에서 "); break;
//			case 2:
//				printf("기분이 나빠요.\n");
//			case 4:
//				printf("카페에서 "); break;
//			case 5: printf("학원에서 ");
//			}
//			printf("코딩 공부합니다.\n");
//			C_study++;
//		}
//		else if (command == 2)
//		{
//			int randINt = rand() % 5 + 1;
//			switch (randINt)
//			{
//			case 1:
//				printf("기분이 좋네요.\n");
//			case 3:
//				printf("도서관에서 "); break;
//			case 2:
//				printf("기분이 나빠요.\n");
//			case 4:
//				printf("캠프장에서 "); break;
//			case 5: printf("학교에서 ");
//			}
//			printf("수학 공부합니다.\n");
//			M_study++;
//		}
//		else if (command == 3)
//		{
//			int randINT = rand() % 5 + 1;
//			switch (randINT)
//			{
//			case 1:
//				printf("기분이 좋네요.\n");
//			case 3:
//				printf("도서실에서 "); break;
//			case 2:
//				printf("기분이 나빠요.\n");
//			case 4:
//				printf("호텔에서 "); break;
//			case 5: printf("집에서 ");
//			}
//			printf("과학 공부합니다.\n");
//			S_study++;
//		}
//	} while (1);
//	if (day <= 3)
//		printf("실력은 그대로입니다...\n");
//	else if (C_study > S_study && C_study > M_study)
//	{
//		int level = C_study / 8;
//		//printf("전공할 분야는?\n1.코딩\n2.수학\n3.과학\n");
//		//scanf("%d", &cocommand);
//		switch (level)
//		{
//		case 0:
//			printf("코딩새싹이 되었습니다.!\n");
//			break;
//		case 1:
//			printf("프로그래머가 되엇습니다.!\n");
//			break;
//		case 2:
//			printf("FrontEnd 개발자가 되었습니다.!\n");
//			break;
//		case 3:
//			printf("BackEnd 개발자가 되었습니다.!\n");
//			break;
//		default:
//			printf("풀스택 개발다가 되었습니다.!\n");
//			break;
//		}
//	}
//	else if (M_study > S_study && M_study > C_study)
//	{
//		int level1 = M_study / 8;
//		switch (level1)
//		{
//		case 0:
//			printf("수학 꿈나무가 되었습니다.!\n");
//			break;
//		case 1:
//			printf("수학자가 되엇습니다.!\n");
//			break;
//		case 2:
//			printf("피타고라스 급이 되었습니다.!\n");
//			break;
//		case 3:
//			printf("아르키메데스 급이 되었습니다.!\n");
//			break;
//		default:
//			printf("아인슈타인 급이 되었습니다.!\n");
//			break;
//		}
//	}
//	else if (S_study > C_study && S_study > M_study)
//	{
//		int level2 = C_study / 8;
//		switch (level2)
//		{
//		case 0:
//			printf("과학자가 되었습니다.!\n");
//			break;
//		case 1:
//			printf("갈릴레오 급이 되엇습니다.!\n");
//			break;
//		case 2:
//			printf("뉴턴 급이 되었습니다.!\n");
//			break;
//		case 3:
//			printf("오펜하이머 급이 되었습니다.!\n");
//			break;
//		default:
//			printf("아인슈타인 급이 되었습니다.!\n");
//			break;
//		}
//	}
//	return 0;
//}








