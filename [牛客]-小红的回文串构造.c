//#include <stdio.h>
//#define MAX 200010
//char t[MAX];
//int main() {
//	scanf("%s",t);
//	int count = 0,len=0,k=-1;
//	while (t[len]) {
//		if (t[len] == '1'){
//			count++;
//			k = len;
//		}
//		len++;
//	}
//	if (count == len) {
//		while (count--)
//			printf("a");
//	}
//	else if (count == 0) {
//		if (len < 2){
//			printf("-1");
//			return 0;
//		}
//		for (int i = 0; i < len / 2; i++)
//			printf("a");
//		for (int i = len / 2; i < len; i++)
//			printf("b");
//	}
//	else if(count!=2){
//		printf("-1");
//	}
//	else {
//		for (int i = 0; i < len; i++)
//		{
//			if (i == k)
//				printf("b");
//			else
//				printf("a");
//		}
//	}
//	return 0;
//}