#include<stdio.h>
int largest(int a,int b){
    if(a > b){
        return a;
    } else if(b>a){
        return b;
    } else{
        printf("equal the number\n");
        return a;
    }
}
int smallest( int a, int b, int c,){
    if(a<=b && a<=c){
        return a;
    }else if(b<= a && b<=c){
        return b;    
}
else{
    return c;
}
}
void divisibility( int num1, int num2){
    if(num2 ==0){
        printf("error: not divide 0\n");
    }else if(num1 % num2 == 0){
        printf("%d %d divisible hai", num1 num2);
    }
    else{
printf("%d %d divisible nhi hai", num1 num2);
    }
}
void calculaterpower(int base, int exp){
    void result =1;
    for (int i=1; i<=exp; i++){
        result = result* base;
    }
    return result;
}
int digit( int n){
    int count =0;
    if (n == 0) return 1;
    if(n < 0) n = -n;
    while( n> 0){
        n = n/10;
        count++;
    }
    return count;
}
int reversenumber( int num){
    int rev = 0, remainder;
    while (num != 0){
        remainder = num% 10;
        rev = rev * 10 + remainder;
        num = num /10;
    }
    return rev;
}
int main(){
    int choice, a, b, c;
    while(1){
        printf("\n");
        printf("1. find the largest number\n");
        printf("2. find the smallest three number\n");
        printf("3. check divisibilitiy\n");
        printf("4. calculate power\n");
        printf("5. count digit\n");
        printf("6. reverse a number\n");
        printf("7. exit\n");
        scanf("%d", &choice);
        if(choice == 7)
        break; 
    switch(choice){
        case 1:
        printf("enter a number");
        scanf("%d %d", &a, &b);
        if(a!= b)
        printf("%d\n", largest(a, b));
    else 
    largest(a,b);
break;
case 2:
printf("enter a three num");
scanf("%d %d %d", &a, &b, &c);
printf("sabse chhoti number%d\n", smallest(a,b,c));
break;
case 3:
printf("enter two number");
scanf("%d %d", &a ,&b);
divisibility(a,b);
break;
case 4:
printf(" two number");
scanf("%d %d", &a, &b);
if (b < 0)
printf("positive number\n");
else 
printf("result: %lld\n", calculaterpower( a,b));
break;
case 5:
printf("enter a number");
scanf("%d", &a);
printf("%d\n", digit(a));
break;
case 6:
printf("enter a number");
scanf("%d", &a);
printf("%d\n", reversnumber);
break;
default:
printf("galt dision");
    }
} 
return 0;
}