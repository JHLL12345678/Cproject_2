//#include <stdio.h>
//#define MAX 5005
//char s[MAX];
//char S[MAX];
//char k[MAX];
//int main() {
//    int a, b, top = 0;
//    while (scanf("%d %d", &a, &b) != EOF) {
//        scanf(" %s %s", s, k);
//        for (int i = 0; s[i]; i++) {
//            if ((s[i] >= 97 && s[i] <= 122))
//                S[top++] = s[i];
//        }
//        if (a < b) {
//            printf("NO");
//            return 0;
//        }
//        for (int i = 0; S[i]; i++) {
//            if (S[i] == k[0]) {
//                int Bool = 1;
//                for (int j = 0; k[j]; j++) {
//                    if (S[i + j] != k[j]) {
//                        Bool = 0;
//                        break;
//                    }
//                }
//                if (Bool)
//                    printf("YES");
//            }
//        }
//        printf("NO");
//    }
//    return 0;
//}