#include <stdio.h>

int main(){
    float a, b;
    int c;
    printf("Nhap 2 so: "); scanf("%f%f", &a, &b);
    do {
        printf("\n1.+  2.-  3.*  4./  5.Thoat\nLua chon: "); scanf("%d", &c);
        if (c==1)      printf("= %.2f\n", a+b);
        else if (c==2) printf("= %.2f\n", a-b);
        else if (c==3) printf("= %.2f\n", a*b);
        else if (c==4)
            if (b!=0) printf("= %.2f\n", a/b);
            else      printf("Khong the chia cho 0!\n");
        else if (c==5) printf("Thoat\n");
        else          printf("Lua chon sai!\n");
    } while (c!=5);
    return 0;
}
