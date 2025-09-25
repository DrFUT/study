#include <stdio.h>
#include <math.h>

int main() {
    int fanwei;
    printf("Please enter the fanwei:");
    scanf("%d",&fanwei);
    int zt;
    for(int i=1;i<=fanwei;i++) {
        int sum=0;
        int nub=i;
        while (nub!=0) {

            zt=nub%10;
            nub=nub/10;
            sum=sum+zt;
            if (sum==15&&nub==0) {
                printf("%d\n",i);
            }


        }
    }
    return 0;
}

