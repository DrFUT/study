#include <stdio.h>
void pf(int num) {
    for (int i = 0; i < num; i++) {
        printf("*");
        if (i==num-1) {
            printf("\n");
        }
    }
}

int main() {
    printf("ÊäÈëÖ±½Ç±ß³¤");
    int lo=0;
    scanf("%d",&lo);
    for (int t = 0; t <= lo; t++) {
        pf(lo-t);
    }



    return 0;
}

