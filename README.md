#include<stdio.h>

int main(){
    int category=0;
	float price=0;
	printf("欢迎使用商品实付价格计算程序\n");
	printf("输入商品类型 （1 代表电子商品 2代表服装）\n");
	scanf("%d",&category);
	printf("输入商品价格\n");
	scanf("%f",&price);
	
	switch(category){
		case 1:if (price<500){
			       printf("电子商品价格较低，无优惠\n");
			       printf("所以 原价为%.2f的商品\n",price);
			       printf("你需要支付的价格是%.2f\n",price);
				 }
			    else if (price>1000){
			   	    printf("电子商品可享九折优惠\n");
			   	    printf("所以 原价为%.2f的商品\n",price);
			   	    printf("你需要支付的价格是%.2f\n",price*0.9);
				}
			   	else {
				   printf("电子商品可享九五折的优惠\n");
				   printf("所以 原价为%.2f的商品\n",price);
				   printf("你需要支付的价格是%.2f\n",price*0,95);
				}
			break;
		case 2:
		       if (price<200) {
			       printf("服装价格较低，无优惠\n");
			       printf("所以 原价为%.2f的商品\n",price);
			       printf("你需要支付的价格是%.2f\n",price);
		         }
		       else if (price>500)  { 
			       printf("服装享受八五折的优惠\n");
			       printf("所以 原价为%.2f的商品\n",price);
			       printf("你需要支付的价格是%.2f\n",price*0.85);
			   }
			   else {
			   printf("服装享受九二折的优惠\n");
			   printf("所以 原价为%.2f的商品\n",price);
			   printf("你需要支付的价格是%.2f\n",price*0.92);
			   }
			break;
		default:
			printf("你输入的商品类型错误");
		}
		printf("感谢你的使用！\n祝你购物愉快！");
     return 0;}
    
