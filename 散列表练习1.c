////散列表的基本实现
//#include <stdio.h>
//#define MAX 100000   //10^5
//#define MOD 5000 //散列5000
//typedef struct {
//	int val,nxt;
//}node;
//node arr[MAX];
//int top = MOD;
//int add(int x) {
//	if (top>= MAX)
//		return -1;
//	int t = (x % MOD + MOD)%MOD;
//	int point = arr[t].nxt;
//	while (point != -114514) {
//		if (x == arr[point].val)
//		{
//			printf("已有重复元素，不执行添加%d\n",x);
//			return 0;
//		}
//		point = arr[point].nxt;
//	}
//	arr[top].nxt = arr[t].nxt;//获取t指向的下一个节点
//	arr[t].nxt = top;//将头结点指向top节点
//	arr[top].val = x;
//	top++;
//	printf("执行添加%d\n", x);
//	return 1;
//}
//int del(int x) {
//	int t= (x % MOD + MOD) % MOD;
//	int point = arr[t].nxt,up=t;
//	while (point != -114514) {
//		if (x == arr[point].val) {
//			arr[up].nxt = arr[point].nxt;
//			printf("找到元素执行删除%d\n", x);
//			return 1;
//		}
//		printf("未在当前位置%d找到%d\n",point, x);
//		up = point;
//		point = arr[point].nxt;
//	}
//	printf("没有%d\n", x);
//	return -1;
//}
//int fine(int x) {
//	int t = (x % MOD + MOD) % MOD;
//	int point = arr[t].nxt;
//	while (point != -114514) {
//		if (x == arr[point].val)
//			return point;
//		printf("未在当前位置%d找到%d\n", point, x);
//		point = arr[point].nxt;
//	}
//	return -1;
//}
//void init() {
//	for (int i = 0; i < MOD; i++)
//		arr[i].nxt = -114514;
//	top = MOD;
//}
//int main() {
//	init();
//	while (1) {//死循环外部测试
//		int k, x;//k-操作，x-数据
//		scanf("%d %d",&k,&x);
//		if (k == 1)
//			printf("尝试执行添加操作，返回结果:%d\n", add(x));
//		else if (!k)
//			printf("尝试执行查找操作，返回结果:%d\n", fine(x));
//		else
//			printf("尝试执行删除操作，返回结果:%d\n", del(x));
//	}
//}